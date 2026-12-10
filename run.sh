#!/usr/bin/env bash
set -uo pipefail

if [[ $# -eq 0 ]] || [[ "${1:-}" == "-h" ]] || [[ "${1:-}" == "--help" ]]; then
    cat <<EOF
Usage:
  ./run.sh [--san] <file1.cpp> [file2.cpp ...]

Ví dụ:
  ./run.sh 01_cpp_nen_tang/week_01/day_01_setup_hello/hello.cpp
  ./run.sh --san main.cpp
  ./run.sh main.cpp < input.txt
EOF
    exit 0
fi

flags=(-std=c++20 -Wall -Wextra -Wshadow)
if [[ "${1:-}" == "--san" ]]; then
    flags+=(-O1 -g -fsanitize=address,undefined)
    shift
else
    flags+=(-O2)
fi

if [[ $# -eq 0 ]]; then
    echo "Lỗi: Thiếu đường dẫn file .cpp" >&2
    exit 1
fi

TMP_BIN=$(mktemp /tmp/cpp_run.XXXXXX)
trap 'rm -f "$TMP_BIN"' EXIT

g++ "${flags[@]}" "$@" -o "$TMP_BIN" && "$TMP_BIN"
