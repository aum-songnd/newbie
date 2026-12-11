# Ngày 6: Bài nộp đầu tay trên Online Judge — CSES & Kattis (`day_06_oj_cses_kattis`)

## Mục tiêu
- Hiểu cách hoạt động của hệ thống chấm bài tự động (Online Judge) và ý nghĩa các trạng thái trả về: **AC**, **WA**, **TLE**, **MLE**, **RE**, **CE**.
- Nắm vững quy tắc I/O trên OJ: đọc từ `stdin`, in **chính xác** định dạng ra `stdout` (không in câu nhắc như `"Nhap n: "`).
- Biết cách tự kiểm thử bài làm ở máy bằng `./run.sh` và `./judge.sh` trước khi nộp.
- Nộp thành công các bài đầu tay trên **Kattis** và **CSES**.

---

## Quy tắc vàng khi làm bài Online Judge

| Quy tắc | Lý do |
| :--- | :--- |
| **Không in chữ thừa** | Máy chấm so sánh từng ký tự với đáp án. In `"Ket qua: 5"` thay vì `"5"` sẽ bị **WA** (Wrong Answer). |
| **Dùng Fast I/O & `'\n'`** | Luôn thêm `ios_base::sync_with_stdio(false); cin.tie(nullptr);` và dùng `'\n'` thay `endl` để tránh **TLE**. |
| **Cẩn thận tràn số (`int`)** | Với giá trị lớn hơn $2 \times 10^9$, luôn dùng `long long` (xem lại Ngày 4). |
| **Kiểm tra biên (Edge cases)** | Thử tay với giá trị nhỏ nhất ($n = 1$), lớn nhất ($n = 10^6$ hoặc $10^9$), số âm nếu đề cho phép. |

### Các trạng thái chấm bài thường gặp
- **AC (Accepted):** Đúng toàn bộ test!
- **WA (Wrong Answer):** Sai kết quả (hoặc thừa/thiếu dấu cách, chữ cái).
- **TLE (Time Limit Exceeded):** Chạy quá thời gian cho phép (thường 1.0 giây).
- **MLE (Memory Limit Exceeded):** Dùng quá bộ nhớ cho phép.
- **RE (Runtime Error):** Lỗi khi chạy (chia cho 0, truy cập ngoài mảng, tràn stack...).
- **CE (Compile Error):** Lỗi cú pháp, không biên dịch được.

---

## Bài tập thực hành

> **Gợi ý quy trình làm mỗi bài:**
> 1. Mở link đề bài, đọc kỹ **Input / Output** và **Giới hạn (Constraints)**.
> 2. Viết code vào file `.cpp` tương ứng.
> 3. Chạy thử bằng `./judge.sh` với bộ test mẫu có sẵn trong `tests/`.
> 4. Nộp code lên Kattis / CSES để nhận **AC**!

1. **`kattis_hello.cpp`** — [Kattis: Hello World!](https://open.kattis.com/problems/hello)
   - Làm quen giao diện nộp bài trên Kattis. In ra chính xác `Hello World!`.
2. **`kattis_r2.cpp`** — [Kattis: R2](https://open.kattis.com/problems/r2)
   - Cho $R_1$ và trung bình cộng $S = \frac{R_1 + R_2}{2}$. Tìm $R_2$.
3. **`kattis_faktor.cpp`** — [Kattis: Faktor](https://open.kattis.com/problems/faktor)
   - Cho số bài báo $A$ và chỉ số ảnh hưởng làm tròn lên $I$. Tìm số trích dẫn tối thiểu cần thiết.
4. **`kattis_twostones.cpp`** — [Kattis: Take Two Stones](https://open.kattis.com/problems/twostones)
   - Trò chơi bốc đá với $N$ viên. Dùng phép chia dư `%` và toán tử 3 ngôi `?:` (hoặc `if/else`) để in ra `Alice` hoặc `Bob`.
5. **`cses_weird_algorithm.cpp`** — [CSES 1068: Weird Algorithm](https://cses.fi/problemset/task/1068)
   - Bài mở đầu kinh điển trên CSES! Mô phỏng dãy Collatz với $1 \le n \le 10^6$.
   - **Cảnh báo bẫy:** Trong quá trình tính $3n + 1$, giá trị có thể vượt quá giới hạn `int` ($2^{31} - 1$), bắt buộc dùng `long long`.

---

## Tự chấm bằng `judge.sh`

Chạy lệnh sau từ thư mục gốc `/home/songnd/Desktop/newbie` (thay tên bài và thư mục test tương ứng):

```bash
# Chấm bài Kattis R2
./judge.sh 01_cpp_nen_tang/week_01/day_06_oj_cses_kattis/kattis_r2.cpp 01_cpp_nen_tang/week_01/day_06_oj_cses_kattis/tests/kattis_r2

# Chấm bài CSES Weird Algorithm kèm AddressSanitizer & UBSan (--san)
./judge.sh --san 01_cpp_nen_tang/week_01/day_06_oj_cses_kattis/cses_weird_algorithm.cpp 01_cpp_nen_tang/week_01/day_06_oj_cses_kattis/tests/cses_weird_algorithm
```
