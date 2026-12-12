# Ngày 9: Vòng lặp (`for`, `while`, `do-while`, `break`, `continue`) (`day_09_loops`)

## Mục tiêu
- Thành thạo 3 cấu trúc vòng lặp cơ bản trong C++: `for`, `while`, `do-while`.
- Biết khi nào nên dùng từng loại vòng lặp:
  - `for`: biết trước số lần lặp hoặc duyệt theo chỉ số/khoảng giá trị.
  - `while`: lặp khi còn thỏa điều kiện, chưa biết trước số lần lặp (ví dụ: đọc đến khi gặp sentinel `0` hoặc `EOF`).
  - `do-while`: đảm bảo thân vòng lặp chạy **ít nhất 1 lần** (ví dụ: tách chữ số khi `n = 0`).
- Sử dụng `break` (thoát vòng lặp ngay lập tức) và `continue` (bỏ qua phần còn lại của lượt lặp hiện tại).
- Thành thạo vòng lặp lồng nhau (nested loops) để xử lý bài toán 2 chiều / in hình.

---

## Bảng tóm tắt nhanh

| Cấu trúc | Cú pháp | Khi nào dùng |
| :--- | :--- | :--- |
| `for` | `for (int i = 1; i <= n; ++i) { ... }` | Biết trước số lần lặp |
| `while` | `while (n > 0) { ... }` | Lặp theo điều kiện, có thể chạy 0 lần |
| `do-while` | `do { ... } while (n > 0);` | Cần chạy ít nhất 1 lần (nhớ dấu `;` ở cuối) |
| Range-based `for` | `for (int x : arr) { ... }` | Duyệt qua từng phần tử của mảng/container |
| Đọc tới cuối file (EOF) | `while (cin >> x) { ... }` | Input không cho trước số lượng phần tử |
| `break` / `continue` | `if (x == 0) break;` / `if (x < 0) continue;` | Dừng sớm / bỏ qua lượt hiện tại |

---

## Các bẫy thường gặp

1. **Lỗi lệch 1 đơn vị (Off-by-one)**: Nhầm lẫn giữa `<` và `<=` (ví dụ `i = 0; i < n` lặp `n` lần, còn `i = 1; i <= n` cũng lặp `n` lần).
2. **Vòng lặp vô hạn (Infinite loop)**: Quên cập nhật biến điều kiện trong `while` (ví dụ quên `n /= 10`), hoặc dùng `unsigned int i` đếm ngược `for (unsigned i = n; i >= 0; --i)` (vì `unsigned` luôn `>= 0`, khi `0 - 1` sẽ wrap thành số rất lớn!).
3. **Dấu `;` thừa sau `for` hoặc `while`**: `for (int i = 0; i < n; ++i); { ... }` khiến vòng lặp rỗng chạy `n` lần rồi mới chạy `{ ... }` đúng 1 lần.
4. **Tràn số khi cộng dồn / nhân dồn**: Tổng các số từ $1$ đến $10^6$ vượt quá giới hạn `int` ($\approx 2.14 \times 10^9$), cần khai báo biến `sum` là `long long` (`0LL`).
5. **Trường hợp biên `n = 0` trong `while`**: Nếu dùng `while (n > 0)` để đếm chữ số, với `n = 0` vòng lặp sẽ không chạy lần nào và ra `0` chữ số (sai — `0` có `1` chữ số). Hãy xử lý riêng `n == 0` hoặc dùng `do-while`.

---

## Bài tập thực hành

1. **`01_sum_and_divisors.cpp`**: Nhập số nguyên dương `n` ($1 \le n \le 10^6$). Dùng vòng lặp `for` tính:
   - Tổng các số **chẵn** trong đoạn $[1, n]$.
   - Số lượng **ước nguyên dương** của `n`.
   - In ra `<tổng_chẵn> <số_ước>` trên 1 dòng.
2. **`02_digits_while.cpp`**: Nhập số nguyên không âm `n` ($0 \le n \le 10^{18}$). Dùng vòng lặp `while` / `do-while` tính:
   - Số lượng chữ số của `n`.
   - Tổng các chữ số của `n`.
   - Số đảo ngược của `n` (bỏ các chữ số `0` vô nghĩa ở đầu).
   - In ra `<số_chữ_số> <tổng_chữ_số> <số_đảo_ngược>` trên 1 dòng.
3. **`03_sentinel_stats.cpp`**: Đọc một dãy các số nguyên (mỗi số trong $[-10^9, 10^9]$) cho đến khi gặp `0` thì dừng (`break`).
   - Bỏ qua các số âm (`continue`), chỉ thống kê các số **dương** ($> 0$).
   - Nếu có ít nhất 1 số dương, in `<count> <sum> <max>`. Ngược lại, in `EMPTY`.
4. **`04_nested_pattern.cpp`**: Nhập số nguyên `n` ($1 \le n \le 9$). Dùng vòng lặp lồng nhau in ra tam giác cân số đối xứng cao `n` dòng (không có khoảng trắng thừa ở cuối mỗi dòng).

---

## Tự chấm bằng `judge.sh`

```bash
./judge.sh --san 01_cpp_nen_tang/week_02/day_09_loops/01_sum_and_divisors.cpp 01_cpp_nen_tang/week_02/day_09_loops/tests/01_sum_and_divisors
./judge.sh --san 01_cpp_nen_tang/week_02/day_09_loops/02_digits_while.cpp 01_cpp_nen_tang/week_02/day_09_loops/tests/02_digits_while
./judge.sh --san 01_cpp_nen_tang/week_02/day_09_loops/03_sentinel_stats.cpp 01_cpp_nen_tang/week_02/day_09_loops/tests/03_sentinel_stats
./judge.sh --san 01_cpp_nen_tang/week_02/day_09_loops/04_nested_pattern.cpp 01_cpp_nen_tang/week_02/day_09_loops/tests/04_nested_pattern
```
