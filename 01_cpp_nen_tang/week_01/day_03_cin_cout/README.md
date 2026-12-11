# Ngày 3: Nhập xuất `cin` / `cout` & Định dạng (`day_03_cin_cout`)

## Mục tiêu
- Làm chủ `cin`, `cout`, và tối ưu Fast I/O (`sync_with_stdio(false)`, `cin.tie(nullptr)`, dùng `'\n'` thay `endl`).
- Xử lý bẫy trôi lệnh khi trộn `cin >>` với `getline(cin, s)` bằng `cin.ignore()`.
- Định dạng số thực (`fixed`, `setprecision`) và căn lề bảng biểu (`setw`, `left`, `right`).
- Đọc dữ liệu đến hết file (`while (cin >> x)` — EOF).

---

## Bài tập đã thực hành

1. **`getline_trap.cpp`**: Khắc phục lỗi trôi `getline` sau `cin >> age` bằng `cin.ignore()`.
2. **`circle_precision.cpp`**: Tính chu vi, diện tích hình tròn với `std::numbers::pi` (C++20) và in theo `fixed << setprecision(2)` / `setprecision(6)`.
3. **`receipt_format.cpp`**: Nhập 3 sản phẩm + giá tiền và in hóa đơn căn cột đẹp mắt bằng `setw`, `left`, `right`, `setprecision(2)`.
4. **`fast_io_eof.cpp`**: Đọc dãy số đến EOF (`while (cin >> x)`), đếm số lượng và tính tổng bằng `long long`.
