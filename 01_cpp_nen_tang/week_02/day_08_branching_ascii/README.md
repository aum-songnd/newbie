# Ngày 8: Câu lệnh Rẽ nhánh (`if`/`switch`) & Bảng mã ASCII (`day_08_branching_ascii`)

## Mục tiêu
- Thành thạo cấu trúc rẽ nhánh `if`, `else if`, `else` và tránh bẫy **dangling `else`** (luôn dùng `{}`).
- Sử dụng `if` với initializer của C++17 (`if (init; cond)`).
- Thành thạo `switch` / `case` / `break` / `default` và hiểu `[[fallthrough]]` trong C++17/20.
- Nắm vững bảng mã **ASCII** (`'0'`–`'9'`, `'A'`–`'Z'`, `'a'`–`'z'`), chuyển đổi ký tự bằng phép toán ASCII và thư viện `<cctype>` an toàn.

---

## Bảng tóm tắt nhanh

| Chủ đề | Cú pháp / Ví dụ | Lưu ý quan trọng |
| :--- | :--- | :--- |
| `if` / `else if` / `else` | `if (x > 0) { ... } else { ... }` | Luôn bọc `{}` kể cả khi chỉ có 1 câu lệnh |
| `if` initializer (C++17) | `if (int r = n % 2; r == 0) { ... }` | Biến `r` chỉ sống trong phạm vi `if`/`else` |
| So sánh số thực | `abs(a - b) < 1e-9` | Không dùng `a == b` cho `double`/`float` |
| `switch` | `switch (op) { case '+': ... break; default: ... }` | Chỉ dùng cho kiểu nguyên/enum/char; quên `break` sẽ **fallthrough** |
| Gộp nhiều `case` | `case 1: case 3: case 5: days = 31; break;` | Gộp các nhánh có chung xử lý rất gọn |
| Bảng mã ASCII | `'0' = 48`, `'A' = 65`, `'a' = 97` | Khoảng cách `'a' - 'A' == 32`; chữ số sang `int`: `c - '0'` |
| `<cctype>` an toàn | `isdigit(static_cast<unsigned char>(c))` | Truyền thẳng `char` có dấu (âm) có thể gây Undefined Behavior |

---

## Các bẫy thường gặp

1. **Dùng `=` thay vì `==` trong `if`**: `if (x = 5)` sẽ gán `5` cho `x` rồi luôn đúng! Bật `-Wall` sẽ giúp cảnh báo lỗi này.
2. **Quên `break` trong `switch`**: Chương trình sẽ chạy tiếp xuống `case` bên dưới (nếu cố ý fallthrough, hãy ghi rõ `[[fallthrough]];` để compiler không cảnh báo).
3. **Tràn số khi kiểm tra điều kiện**: Ví dụ kiểm tra tam giác `a + b > c` hoặc `a * a + b * b == c * c` với `a, b, c` tới $10^9$ sẽ tràn `int` — cần dùng `long long`.
4. **Dùng `<cctype>` trực tiếp với `char`**: Trên hệ thống có `char` mặc định là `signed`, ký tự ngoài ASCII (âm) truyền vào `isalpha(c)` gây UB. Luôn ép `static_cast<unsigned char>(c)` hoặc tự kiểm tra khoảng `'A' <= c && c <= 'Z'`.

---

## Bài tập thực hành

1. **`01_triangle_type.cpp`**: Nhập 3 số nguyên `a, b, c` ($-10^9 \le a, b, c \le 10^9$). Kiểm tra và in ra loại tam giác:
   - `INVALID`: Không tạo thành tam giác hợp lệ.
   - `EQUILATERAL`: Tam giác đều.
   - `ISOSCELES`: Tam giác cân (không đều).
   - `RIGHT`: Tam giác vuông.
   - `SCALENE`: Tam giác thường.
2. **`02_switch_calculator.cpp`**: Nhập biểu thức `a op b` (`long long a, b; char op;`). Dùng `switch (op)` xử lý `+`, `-`, `*`, `/`, `%`:
   - Chia hoặc lấy dư cho `0` → in `DIV_ZERO`.
   - Phép `/` in kết quả thực với **2 chữ số thập phân** (`fixed << setprecision(2)`).
   - Toán tử lạ → in `INVALID_OP`.
3. **`03_ascii_classify_convert.cpp`**: Nhập 1 ký tự `c`:
   - Chữ hoa (`'A'`–`'Z'`): in `UPPER <chữ thường>`
   - Chữ thường (`'a'`–`'z'`): in `LOWER <chữ hoa>`
   - Chữ số (`'0'`–`'9'`): in `DIGIT <giá trị bình phương>` (ví dụ `'7'` → `DIGIT 49`)
   - Ký tự khác: in `OTHER <mã ASCII>`
4. **`04_days_in_month.cpp`**: Nhập tháng `m` và năm `y`. Dùng `switch` kết hợp điều kiện năm nhuận để in ra số ngày của tháng đó, hoặc `INVALID` nếu `m` hoặc `y` không hợp lệ ($1 \le m \le 12$, $y \ge 1$).

---

## Tự chấm bằng `judge.sh`

```bash
./judge.sh --san 01_cpp_nen_tang/week_02/day_08_branching_ascii/01_triangle_type.cpp 01_cpp_nen_tang/week_02/day_08_branching_ascii/tests/01_triangle_type
./judge.sh --san 01_cpp_nen_tang/week_02/day_08_branching_ascii/02_switch_calculator.cpp 01_cpp_nen_tang/week_02/day_08_branching_ascii/tests/02_switch_calculator
./judge.sh --san 01_cpp_nen_tang/week_02/day_08_branching_ascii/03_ascii_classify_convert.cpp 01_cpp_nen_tang/week_02/day_08_branching_ascii/tests/03_ascii_classify_convert
./judge.sh --san 01_cpp_nen_tang/week_02/day_08_branching_ascii/04_days_in_month.cpp 01_cpp_nen_tang/week_02/day_08_branching_ascii/tests/04_days_in_month
```
