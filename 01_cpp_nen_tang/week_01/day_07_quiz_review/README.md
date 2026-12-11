# Ngày 7: Tổng kết & Quiz Tuần 1 (`day_07_quiz_review`)

## Mục tiêu
- Hệ thống lại toàn bộ kiến thức **Tuần 1 (Ngày 1 → Ngày 6)** trước khi bước sang **Tuần 2** (Rẽ nhánh, Vòng lặp, Hàm, Debug).
- Tự kiểm tra bằng **10 câu Quiz** trong [`quiz.md`](quiz.md) (có đáp án ẩn để đối chiếu).
- Hoàn thành **4 bài tập thực hành tổng hợp** và đạt **AC** trên toàn bộ test mẫu bằng `./judge.sh --san`.

---

## Checklist kiến thức Tuần 1

- [ ] Biết biên dịch với chuẩn C++20 (`-std=c++20 -Wall -Wextra -Wshadow`) và dùng `./run.sh`, `./judge.sh --san`.
- [ ] Hiểu scope (phạm vi biến), tránh variable shadowing, ưu tiên khởi tạo biến rõ ràng (`{}` hoặc `=`).
- [ ] Thành thạo `cin` / `cout`, Fast I/O (`ios_base::sync_with_stdio(false); cin.tie(nullptr);`), dùng `'\n'` thay `endl`.
- [ ] Biết xử lý bẫy `cin >> n;` trước `getline(cin, s);` bằng `cin.ignore()` hoặc `getline(cin >> ws, s);`.
- [ ] Định dạng số thực với `fixed << setprecision(k)` và số nguyên có số `0` ở đầu với `setw(2) << setfill('0')`.
- [ ] Nắm giới hạn `int` ($\approx 2.14 \times 10^9$) vs `long long` ($\approx 9.22 \times 10^{18}$), dùng `1LL * a * b` để tránh tràn số.
- [ ] Hiểu sai số dấu phẩy động (`double`) và cách so sánh bằng epsilon (`abs(a - b) < 1e-9`).
- [ ] Phân biệt `++i` vs `i++`, phép chia nguyên `/`, phép chia dư `%` với số âm, short-circuit `&&`/`||`, toán tử `?:`.
- [ ] Phân biệt `const` (runtime/compile-time) và `constexpr` (bắt buộc compile-time), ép kiểu với `static_cast<T>(expr)`.
- [ ] Nắm quy tắc nộp bài Online Judge (không in chữ thừa) và ý nghĩa `AC`, `WA`, `TLE`, `MLE`, `RE`, `CE`.

---

## Phần 1: Quiz tự kiểm tra
Mở file [`quiz.md`](quiz.md), tự trả lời cả 10 câu rồi mới mở phần đáp án để kiểm tra xem mình còn hổng chỗ nào.

---

## Phần 2: Bài tập thực hành tổng hợp

1. **`review_01_time_duration.cpp`**: Nhập 2 mốc thời gian trong cùng một ngày (`h1 m1 s1` và `h2 m2 s2`, với mốc 2 $\ge$ mốc 1). Tính khoảng thời gian chênh lệch và in ra định dạng `HH:MM:SS` (dùng `setw(2) << setfill('0')`).
2. **`review_02_precision_cast.cpp`**: Nhập 3 số nguyên `a, b, c` ($1 \le a, b, c \le 10^9$). Tính và in ra:
   - Dòng 1: Tổng `a + b + c` (cẩn thận tràn `int`!).
   - Dòng 2: Trung bình cộng chính xác đến **2 chữ số thập phân** (dùng `static_cast<double>` và `fixed << setprecision(2)`).
3. **`review_03_getline_ascii.cpp`**: Nhập số nguyên `n`, sau đó nhập 1 dòng họ tên (có dấu cách) ở dòng tiếp theo, và 1 ký tự `c` ở dòng cuối. In ra:
   - Dòng 1: `Hello, <họ tên>!`
   - Dòng 2: Mã ASCII của `c` và trạng thái `Chu hoa` hoặc `Khong phai chu hoa` (dùng toán tử `?:` và short-circuit `'A' <= c && c <= 'Z'`).
4. **`review_04_overflow_mod.cpp`**: Dùng `constexpr long long MOD = 1'000'000'007;`. Nhập 2 số nguyên `a, b` ($-10^9 \le a, b \le 10^9$). Tính và in ra kết quả **không âm** trong $[0, \text{MOD} - 1]$ của:
   - Dòng 1: `(a - b) % MOD` (lưu ý `a - b` có thể âm!).
   - Dòng 2: `(a * b) % MOD` (lưu ý `a * b` có thể âm và tràn `int`!).

---

## Tự chấm bằng `judge.sh`

```bash
./judge.sh --san 01_cpp_nen_tang/week_01/day_07_quiz_review/review_01_time_duration.cpp 01_cpp_nen_tang/week_01/day_07_quiz_review/tests/review_01_time_duration
./judge.sh --san 01_cpp_nen_tang/week_01/day_07_quiz_review/review_02_precision_cast.cpp 01_cpp_nen_tang/week_01/day_07_quiz_review/tests/review_02_precision_cast
./judge.sh --san 01_cpp_nen_tang/week_01/day_07_quiz_review/review_03_getline_ascii.cpp 01_cpp_nen_tang/week_01/day_07_quiz_review/tests/review_03_getline_ascii
./judge.sh --san 01_cpp_nen_tang/week_01/day_07_quiz_review/review_04_overflow_mod.cpp 01_cpp_nen_tang/week_01/day_07_quiz_review/tests/review_04_overflow_mod
```
