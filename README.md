# Lộ Trình Học C++ & Thuật Toán (22 Tuần)

Cấu trúc thư mục được thiết kế khớp 1-1 với checklist `Checklist_Lo_Trinh_Cpp_Thuat_Toan_12_Tuan-v2.xlsx`.

## Cấu trúc tổng quan

- [`templates/`](templates/README.md) — Code mẫu (`basic.cpp`, `cp.cpp`) để copy nhanh khi bắt đầu bài mới.
- [`01_cpp_nen_tang/`](01_cpp_nen_tang/README.md) — **Giai đoạn 1 (Tuần 1–4)**: C++ nền tảng & nhập môn thuật toán (chia theo `day_01` → `day_28`).
- [`02_cpp_chuyen_sau/`](02_cpp_chuyen_sau/README.md) — **Giai đoạn 2 (Tuần 5–8)**: OOP, Operator Overloading, Templates, Lambda, Smart Pointers, File I/O & C++11–C++23.
- [`03_stl_va_thuat_toan/`](03_stl_va_thuat_toan/README.md) — **Giai đoạn 3 (Tuần 9–12)**: STL, Lý thuyết số, Sorting/Binary Search, Greedy, Two Pointers, BIT/Segment Tree, DP & Graph cơ bản.
- [`04_giai_thuat_nang_cao/`](04_giai_thuat_nang_cao/README.md) — **Giai đoạn 4 (Tuần 13–22)**: 6 Chương nâng cao (DSU/SegTree nâng cao, Cây/LCA/HLD, Đồ thị/Flow, Xử lý xâu, Tối ưu DP, Toán/Hình học/Game Theory).
- [`oj_practice/`](oj_practice/README.md) — Nơi lưu các bài luyện thêm trên `cses/`, `vnoi/`, `kattis/`, `leetcode/`, `hackerrank/`, `codeforces/`, `atcoder/`.

## Lệnh compile gợi ý (Linux / g++)

```bash
# Compile chuẩn C++20 với cảnh báo đầy đủ
g++ -std=c++20 -O2 -Wall -Wextra -Wshadow main.cpp -o main.out && ./main.out

# Chạy kèm file input.txt
./main.out < input.txt
```

## Tự chấm bằng `judge.sh`

```bash
# 1. Chấm theo bộ test trong thư mục tests/ (các cặp 1.in & 1.out hoặc 1.ans)
./judge.sh path/to/solution.cpp

# Bật thêm AddressSanitizer & UBSan để bắt lỗi tràn mảng / undefined behavior
./judge.sh --san path/to/solution.cpp

# 2. Stress test (so sánh sol.cpp với brute.cpp bằng gen.cpp, mặc định 100 test)
./judge.sh --stress sol.cpp brute.cpp gen.cpp 200
```

## Liên kết Online Judge & Tài liệu học

- **Online Judge:** [CSES](https://cses.fi/problemset/) · [VNOJ](https://oj.vnoi.info/) · [Kattis](https://open.kattis.com/) · [LeetCode](https://leetcode.com/) · [HackerRank (C++)](https://www.hackerrank.com/domains/cpp) · [Codeforces](https://codeforces.com/) · [AtCoder](https://atcoder.jp/) · [SPOJ](https://www.spoj.com/) · [CodeChef](https://www.codechef.com/)
- **Tài liệu học C++ & Thuật toán:** [LearnCpp](https://www.learncpp.com/) · [cppreference](https://en.cppreference.com/) · [USACO Guide](https://usaco.guide/) · [VNOI Wiki](https://wiki.vnoi.info/) · [CP-Algorithms](https://cp-algorithms.com/) · [CP Handbook (PDF)](https://cses.fi/book/book.pdf)
