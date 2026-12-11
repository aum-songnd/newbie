# Ngày 2: Biến & Cú pháp cơ bản (`day_02_variables_syntax`)

## Mục tiêu
- Khai báo biến, các kiểu khởi tạo (`=`, `{}` — brace initialization chống narrowing conversion) và từ khóa `auto`.
- Hiểu phạm vi biến (scope) và hiện tượng che khuất biến (variable shadowing).
- Làm quen với phép toán số học cơ bản (`/`, `%`), hoán đổi giá trị biến (`temp`, `std::swap`, cộng trừ không dùng biến phụ).

---

## Bài tập đã thực hành

1. **`variables.cpp`**: Khai báo và nhập/xuất các biến cơ bản (`string`, `int`, `double`, `bool`).
2. **`init_test.cpp`**: Thử nghiệm brace initialization `{}` và `auto`.
3. **`scope_shadow.cpp`**: Minh họa block scope `{ ... }` và variable shadowing.
4. **`sizeof_auto.cpp`**: Dùng `auto` và `sizeof()` kiểm tra kích thước các kiểu dữ liệu suy diễn.
5. **`rectangle.cpp`**: Tính chu vi và diện tích hình chữ nhật với `double`.
6. **`time_convert.cpp`**: Quy đổi tổng số giây sang giờ, phút, giây bằng phép chia nguyên `/` và chia dư `%`.
7. **`swap_vars.cpp`**: Hoán đổi 2 biến dùng biến tạm `temp` và `std::swap`.
8. **`swap_no_temp.cpp`**: Hoán đổi 2 biến không dùng biến phụ (`a = a + b`, `b = a - b`, `a = a - b`).
