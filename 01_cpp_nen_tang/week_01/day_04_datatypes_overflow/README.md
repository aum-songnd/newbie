# Ngày 4: Kiểu dữ liệu & Tràn số (`day_04_datatypes_overflow`)

## Mục tiêu
- Nắm vững kích thước bộ nhớ (`sizeof`) và miền giá trị của các kiểu dữ liệu cơ bản: `bool`, `char`, `int`, `long long`, `unsigned int`, `float`, `double`.
- Hiểu và phòng tránh **tràn số nguyên (Integer Overflow)** — lỗi phổ biến nhất khi làm bài thuật toán (`1LL * a * b`).
- Hiểu cách biểu diễn ký tự `char` qua bảng mã ASCII.
- Hiểu sai số dấu phẩy động (`double`) và cách so sánh số thực an toàn bằng `eps = 1e-9`.

---

## Bảng tóm tắt nhanh

| Kiểu | Kích thước (64-bit) | Miền giá trị xấp xỉ | Ghi chú |
| :--- | :--- | :--- | :--- |
| `bool` | 1 byte | `false` (0) / `true` (1) | Logic đúng/sai |
| `char` | 1 byte | `-128` .. `127` (hoặc `0..255`) | `'A'=65`, `'a'=97`, `'0'=48` |
| `int` | 4 bytes | `-2.14e9` .. `2.14e9` | Dùng cho số $\le 10^9$ |
| `long long` | 8 bytes | `-9.22e18` .. `9.22e18` | Dùng cho số $\le 10^{18}$ |
| `double` | 8 bytes | ~15–17 chữ số có nghĩa | Ưu tiên hơn `float` |

---

## Bài tập thực hành

Chạy từng bài bằng `./run.sh`:
```bash
./run.sh 01_cpp_nen_tang/week_01/day_04_datatypes_overflow/sizeof_limits.cpp
```

1. **`sizeof_limits.cpp`**: In ra `sizeof(...)` (theo byte) và `min` / `max` của `char`, `int`, `long long`, `unsigned int`, `double` bằng `<climits>` và `<cfloat>` (hoặc `std::numeric_limits`).
2. **`overflow_trap.cpp`**: Nhập hai số nguyên `a`, `b` ($1 \le a, b \le 10^9$). Thử nhân `int prod_wrong = a * b;` để quan sát tràn số, sau đó sửa lại bằng `long long` (`1LL * a * b` hoặc `static_cast<long long>(a) * b`).
3. **`char_ascii.cpp`**: Nhập một ký tự chữ cái thường (ví dụ `'g'`) và một ký tự chữ số (ví dụ `'7'`). In ra:
   - Mã ASCII của ký tự chữ cái đó.
   - Ký tự viết hoa tương ứng (không dùng `toupper`, tự tính theo ASCII).
   - Giá trị số nguyên của ký tự chữ số (ví dụ `'7'` → `7`).
4. **`float_precision_trap.cpp`**: Kiểm tra `double x = 0.1 + 0.2;` với `0.3`. In kết quả của `(x == 0.3)`, in `x` với `setprecision(17)` để thấy sai số, và viết kiểm tra đúng bằng `abs(x - 0.3) < 1e-9`.
