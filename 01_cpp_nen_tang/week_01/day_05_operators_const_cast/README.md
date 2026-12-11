# Ngày 5: Toán tử, `const` / `constexpr` & Ép kiểu (`day_05_operators_const_cast`)

## Mục tiêu
- Nắm vững các nhóm toán tử trong C++: số học (`+`, `-`, `*`, `/`, `%`), tăng/giảm (`++i` vs `i++`), so sánh, logic (`&&`, `||`, `!`), và toán tử 3 ngôi (`?:`).
- Hiểu cơ chế **Short-circuit evaluation** (đánh giá ngắn mạch) của `&&` và `||` để tránh lỗi runtime (như chia cho 0).
- Phân biệt `const` và `constexpr`; sử dụng hằng số chuẩn trong lập trình thi đấu (`MOD = 1e9 + 7`, `PI`).
- Sử dụng `static_cast<T>(expr)` để ép kiểu an toàn, tránh bẫy chia nguyên (`int / int`).

---

## Bảng tóm tắt nhanh

| Khái niệm | Cú pháp / Ví dụ | Lưu ý quan trọng |
| :--- | :--- | :--- |
| Chia nguyên vs thực | `5 / 2 == 2`, `5.0 / 2 == 2.5` | `int / int` luôn cắt phần thập phân (hướng về 0) |
| Phép chia dư `%` | `-7 % 3 == -1` | Kết quả lấy dấu theo số bị chia; để lấy dư dương: `((a % m) + m) % m` |
| Tiền tố vs Hậu tố | `++i` (tăng trước, trả về giá trị mới) | `i++` (trả về giá trị cũ rồi mới tăng) |
| Short-circuit | `b != 0 && a / b > 1` | Nếu `b == 0`, vế phải không được thực thi |
| `const` | `const int x = n;` | Không thể gán lại; có thể khởi tạo lúc runtime |
| `constexpr` | `constexpr int MOD = 1e9 + 7;` | Bắt buộc tính được tại thời điểm biên dịch (compile-time) |
| Ép kiểu C++ | `static_cast<double>(a) / b` | Ưu tiên hơn C-style cast `(double)a / b` |

---

## Bài tập thực hành

Chạy từng bài bằng `./run.sh`:
```bash
./run.sh 01_cpp_nen_tang/week_01/day_05_operators_const_cast/operators_inc_dec.cpp
```

1. **`operators_inc_dec.cpp`**: Thực hành chia nguyên, chia dư (kể cả số âm), và quan sát sự khác biệt giữa `++i` và `i++`.
2. **`logic_short_circuit.cpp`**: Thực hành short-circuit với `&&`, `||` (kiểm tra chia cho 0, kiểm tra năm nhuận) và toán tử 3 ngôi `?:`.
3. **`const_constexpr.cpp`**: Phân biệt `const` và `constexpr`, dùng `constexpr int MOD = 1'000'000'007;` để tính `(a + b) % MOD` và `(1LL * a * b) % MOD`.
4. **`static_cast_trap.cpp`**: Quan sát bẫy `double wrong = a / b;` rồi sửa bằng `static_cast<double>(a) / b`, tính trung bình cộng 3 số nguyên và ép kiểu `char` ↔ `int`.
