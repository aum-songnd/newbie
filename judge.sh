#!/usr/bin/env bash
set -uo pipefail

# Colors
RED='\033[0;31m'
GREEN='\033[0;32m'
YELLOW='\033[1;33m'
CYAN='\033[0;36m'
BOLD='\033[1m'
NC='\033[0m'

TMP_DIR=$(mktemp -d /tmp/cpp_judge.XXXXXX)
trap 'rm -rf "$TMP_DIR"' EXIT

usage() {
    cat <<EOF
C++ Local Judge Script

Usage:
  1. Test with static testcases:
     ./judge.sh [--san] <solution.cpp> [tests_dir] [timeout_sec]
     - tests_dir mặc định: <thư_mục_file_cpp>/tests
     - Hỗ trợ cặp file: *.in với *.out hoặc *.ans
     - --san: bật AddressSanitizer & UndefinedBehaviorSanitizer

  2. Stress test (đối chiếu với code vét cạn):
     ./judge.sh --stress <sol.cpp> <brute.cpp> <gen.cpp> [num_tests] [timeout_sec]
     - num_tests mặc định: 100
     - timeout_sec mặc định: 2
EOF
}

compile_cpp() {
    local src="$1"
    local out="$2"
    local use_san="${3:-0}"

    if [[ ! -f "$src" ]]; then
        echo -e "${RED}[ERROR]${NC} Không tìm thấy file: $src"
        return 1
    fi

    local flags=(-std=c++20 -Wall -Wextra -Wshadow)
    if [[ "$use_san" -eq 1 ]]; then
        flags+=(-O1 -g -fsanitize=address,undefined)
    else
        flags+=(-O2)
    fi

    echo -e "${CYAN}[COMPILE]${NC} $src ..."
    if ! g++ "${flags[@]}" "$src" -o "$out"; then
        echo -e "${RED}[CE]${NC} Lỗi biên dịch: $src"
        return 1
    fi
    return 0
}

normalize_file() {
    # Xóa khoảng trắng cuối mỗi dòng và các dòng trống ở cuối file
    sed -e 's/[[:space:]]*$//' "$1" | awk '
        { lines[NR] = $0; if ($0 != "") last = NR }
        END { for (i = 1; i <= last; i++) print lines[i] }
    '
}

run_stress() {
    if [[ $# -lt 3 ]]; then
        usage
        exit 1
    fi

    local sol="$1"
    local brute="$2"
    local gen="$3"
    local num_tests="${4:-100}"
    local time_limit="${5:-2}"

    compile_cpp "$sol" "$TMP_DIR/sol" 0 || exit 1
    compile_cpp "$brute" "$TMP_DIR/brute" 0 || exit 1
    compile_cpp "$gen" "$TMP_DIR/gen" 0 || exit 1

    echo -e "${BOLD}Bắt đầu Stress Test ($num_tests tests, TL=${time_limit}s)...${NC}"
    for ((i = 1; i <= num_tests; i++)); do
        "$TMP_DIR/gen" "$i" > "$TMP_DIR/in.txt"

        if ! timeout "${time_limit}s" "$TMP_DIR/brute" < "$TMP_DIR/in.txt" > "$TMP_DIR/exp.txt" 2>"$TMP_DIR/err.txt"; then
            echo -e "${RED}[BRUTE ERROR]${NC} Brute bị lỗi ở test #$i"
            cp "$TMP_DIR/in.txt" ./failed_test.in
            exit 1
        fi

        local start_ns end_ns elapsed_ms status=0
        start_ns=$(date +%s%N)
        timeout "${time_limit}s" "$TMP_DIR/sol" < "$TMP_DIR/in.txt" > "$TMP_DIR/act.txt" 2>"$TMP_DIR/err.txt" || status=$?
        end_ns=$(date +%s%N)
        elapsed_ms=$(( (end_ns - start_ns) / 1000000 ))

        if [[ $status -eq 124 ]]; then
            echo -e "\n${YELLOW}[TLE]${NC} Test #$i (${elapsed_ms}ms > ${time_limit}s)"
            cp "$TMP_DIR/in.txt" ./failed_test.in
            echo "Đã lưu input lỗi vào: ./failed_test.in"
            exit 1
        elif [[ $status -ne 0 ]]; then
            echo -e "\n${RED}[RE]${NC} Test #$i (exit code $status)"
            cat "$TMP_DIR/err.txt"
            cp "$TMP_DIR/in.txt" ./failed_test.in
            echo "Đã lưu input lỗi vào: ./failed_test.in"
            exit 1
        fi

        normalize_file "$TMP_DIR/exp.txt" > "$TMP_DIR/exp_norm.txt"
        normalize_file "$TMP_DIR/act.txt" > "$TMP_DIR/act_norm.txt"

        if ! diff -u "$TMP_DIR/exp_norm.txt" "$TMP_DIR/act_norm.txt" > "$TMP_DIR/diff.txt"; then
            echo -e "\n${RED}[WA]${NC} Sai ở Test #$i (${elapsed_ms}ms)"
            cp "$TMP_DIR/in.txt" ./failed_test.in
            cp "$TMP_DIR/exp.txt" ./expected.out
            cp "$TMP_DIR/act.txt" ./actual.out
            echo -e "${BOLD}--- Input (./failed_test.in) ---${NC}"
            head -n 20 ./failed_test.in
            echo -e "${BOLD}--- Diff (-Expected / +Actual) ---${NC}"
            head -n 25 "$TMP_DIR/diff.txt"
            exit 1
        fi

        printf "\r${GREEN}[PASS]${NC} %d/%d tests (%dms)" "$i" "$num_tests" "$elapsed_ms"
    done
    echo -e "\n${GREEN}${BOLD}ALL $num_tests STRESS TESTS PASSED!${NC}"
}

run_static_tests() {
    local use_san=0
    if [[ "${1:-}" == "--san" ]]; then
        use_san=1
        shift
    fi

    if [[ $# -lt 1 ]]; then
        usage
        exit 1
    fi

    local sol="$1"
    local sol_dir
    sol_dir=$(cd "$(dirname "$sol")" && pwd)
    local tests_dir="${2:-$sol_dir/tests}"
    local time_limit="${3:-2}"

    compile_cpp "$sol" "$TMP_DIR/sol" "$use_san" || exit 1

    if [[ ! -d "$tests_dir" ]]; then
        echo -e "${YELLOW}[INFO]${NC} Không thấy thư mục tests tại: $tests_dir"
        echo "Hãy tạo thư mục tests/ với các cặp file 1.in & 1.out (hoặc 1.ans)."
        exit 1
    fi

    shopt -s nullglob
    local inputs=("$tests_dir"/*.in)
    shopt -u nullglob

    if [[ ${#inputs[@]} -eq 0 ]]; then
        echo -e "${YELLOW}[INFO]${NC} Không có file *.in nào trong: $tests_dir"
        exit 1
    fi

    local total=0 passed=0
    echo -e "${BOLD}Chạy ${#inputs[@]} test(s) (TL=${time_limit}s)...${NC}"

    for in_file in "${inputs[@]}"; do
        local name base ans_file=""
        name=$(basename "$in_file" .in)
        base="$tests_dir/$name"

        if [[ -f "$base.out" ]]; then
            ans_file="$base.out"
        elif [[ -f "$base.ans" ]]; then
            ans_file="$base.ans"
        fi

        ((total++))
        local start_ns end_ns elapsed_ms status=0
        start_ns=$(date +%s%N)
        timeout "${time_limit}s" "$TMP_DIR/sol" < "$in_file" > "$TMP_DIR/act.txt" 2>"$TMP_DIR/err.txt" || status=$?
        end_ns=$(date +%s%N)
        elapsed_ms=$(( (end_ns - start_ns) / 1000000 ))

        if [[ $status -eq 124 ]]; then
            echo -e "  Test ${BOLD}$name${NC}: ${YELLOW}TLE${NC} (${elapsed_ms}ms > ${time_limit}s)"
            continue
        elif [[ $status -ne 0 ]]; then
            echo -e "  Test ${BOLD}$name${NC}: ${RED}RE${NC} (exit $status, ${elapsed_ms}ms)"
            cat "$TMP_DIR/err.txt"
            continue
        fi

        if [[ -z "$ans_file" ]]; then
            echo -e "  Test ${BOLD}$name${NC}: ${CYAN}RAN${NC} (${elapsed_ms}ms) — không có file .out/.ans để so sánh"
            cat "$TMP_DIR/act.txt"
            continue
        fi

        normalize_file "$ans_file" > "$TMP_DIR/exp_norm.txt"
        normalize_file "$TMP_DIR/act.txt" > "$TMP_DIR/act_norm.txt"

        if diff -u "$TMP_DIR/exp_norm.txt" "$TMP_DIR/act_norm.txt" > "$TMP_DIR/diff.txt"; then
            echo -e "  Test ${BOLD}$name${NC}: ${GREEN}AC${NC} (${elapsed_ms}ms)"
            ((passed++))
        else
            echo -e "  Test ${BOLD}$name${NC}: ${RED}WA${NC} (${elapsed_ms}ms)"
            echo "    --- Expected ---"
            sed 's/^/    /' "$TMP_DIR/exp_norm.txt" | head -n 10
            echo "    --- Your Output ---"
            sed 's/^/    /' "$TMP_DIR/act_norm.txt" | head -n 10
        fi
    done

    echo -e "${BOLD}Kết quả: $passed/$total AC${NC}"
    [[ $passed -eq $total ]]
}

if [[ $# -eq 0 ]] || [[ "${1:-}" == "-h" ]] || [[ "${1:-}" == "--help" ]]; then
    usage
    exit 0
fi

if [[ "$1" == "--stress" ]]; then
    shift
    run_stress "$@"
else
    run_static_tests "$@"
fi
