# Quiz Tổng Kết Tuần 1 (Ngày 1 → Ngày 6)

> Tự suy nghĩ và ghi lại đáp án trước khi mở phần `<details>`!

---

### Câu 1: Tràn số ngầm (Implicit Overflow)
Đoạn code sau in ra gì trên hệ thống 64-bit (`int` 32-bit, `long long` 64-bit)?
```cpp
int a = 100000;
int b = 100000;
long long c = a * b;
cout << c << '\n';
```
<details>
<summary>Xem đáp án</summary>

- **Bị tràn số (Undefined Behavior)**, thường in ra số âm (ví dụ `1410065408` nếu wrap-around 32-bit, hoặc lỗi UBSan với `--san`).
- **Lý do:** `a * b` được tính bằng kiểu `int * int` **trước**, kết quả $10^{10}$ bị tràn `int` trước khi gán vào `long long c`.
- **Sửa:** `long long c = 1LL * a * b;` hoặc `static_cast<long long>(a) * b;`.
</details>

---

### Câu 2: Bẫy `cin >>` và `getline`
Input:
```text
42
Nguyen Van A
```
Đoạn code sau có đọc được `"Nguyen Van A"` vào `name` không? Tại sao?
```cpp
int age;
string name;
cin >> age;
getline(cin, name);
```
<details>
<summary>Xem đáp án</summary>

- **Không!** `name` sẽ là chuỗi rỗng `""`.
- **Lý do:** `cin >> age` chỉ đọc `42` và để lại ký tự xuống dòng `'\n'` trong bộ đệm. `getline(cin, name)` gặp ngay `'\n'` đó và dừng lại luôn.
- **Sửa:** Dùng `cin.ignore();` (hoặc `getline(cin >> ws, name);`).
</details>

---

### Câu 3: Chia nguyên vs Ép kiểu
Kết quả của `x` và `y` là bao nhiêu?
```cpp
int a = 7, b = 2;
double x = a / b;
double y = static_cast<double>(a) / b;
```
<details>
<summary>Xem đáp án</summary>

- `x = 3` (hoặc `3.0`) vì `a / b` là chia 2 số `int` $\rightarrow$ `3`, sau đó mới ép thành `double`.
- `y = 3.5` vì `static_cast<double>(a)` biến tử số thành `double`, nên phép chia là chia thực.
</details>

---

### Câu 4: Phép chia dư với số âm
Giá trị của `(-11) % 4` trong C++ là bao nhiêu? Làm sao lấy phần dư luôn dương trong $[0, 3]$?
<details>
<summary>Xem đáp án</summary>

- `(-11) % 4 == -3` (trong C++, dấu của `%` lấy theo số bị chia `-11`).
- Để lấy phần dư dương chuẩn toán học trong $[0, m - 1]$: `((a % m) + m) % m` $\rightarrow$ `((-11 % 4) + 4) % 4 == 1`.
</details>

---

### Câu 5: Tiền tố `++i` vs Hậu tố `i++`
Đoạn code sau in ra gì?
```cpp
int i = 5;
int a = i++;
int b = ++i;
cout << a << ' ' << b << ' ' << i << '\n';
```
<details>
<summary>Xem đáp án</summary>

- In ra: `5 7 7`.
- `a = i++`: gán `a = 5` trước, rồi tăng `i` lên `6`.
- `b = ++i`: tăng `i` lên `7` trước, rồi gán `b = 7`.
</details>

---

### Câu 6: Short-circuit Evaluation
Đoạn code sau có bị lỗi chia cho 0 (Runtime Error) khi `b = 0` không?
```cpp
int a = 10, b = 0;
if (b != 0 && a / b > 2) {
    cout << "OK\n";
}
```
<details>
<summary>Xem đáp án</summary>

- **Không bị lỗi!**
- Vì vế trái `b != 0` là `false`, toán tử `&&` dừng ngay lập tức (short-circuit) và **không thực thi** `a / b > 2`.
</details>

---

### Câu 7: `const` vs `constexpr`
Dòng nào dưới đây bị **lỗi biên dịch (CE)**?
```cpp
int n;
cin >> n;
const int A = n + 1;
constexpr int B = n + 1;
constexpr int C = 1'000'000'007;
```
<details>
<summary>Xem đáp án</summary>

- Dòng `constexpr int B = n + 1;` bị **CE**.
- **Lý do:** `constexpr` bắt buộc giá trị phải tính được tại **thời điểm biên dịch (compile-time)**, còn `n` chỉ biết khi chạy chương trình (runtime). `const int A = n + 1;` thì hợp lệ.
</details>

---

### Câu 8: Sai số số thực (`double`)
Tại sao trong C++ biểu thức `(0.1 + 0.2 == 0.3)` thường trả về `false`? Cách so sánh đúng là gì?
<details>
<summary>Xem đáp án</summary>

- Vì `0.1`, `0.2`, `0.3` không biểu diễn chính xác tuyệt đối được trong hệ nhị phân (IEEE 754), dẫn đến sai số rất nhỏ (~$10^{-17}$).
- **Cách so sánh đúng:** Dùng sai số $\varepsilon$ (epsilon), ví dụ `abs((0.1 + 0.2) - 0.3) < 1e-9` (cần `#include <cmath>`).
</details>

---

### Câu 9: `'\n'` vs `endl`
Trong lập trình thi đấu (CP), tại sao nên dùng `'\n'` thay cho `endl`?
<details>
<summary>Xem đáp án</summary>

- `endl` vừa xuống dòng vừa gọi `flush` (xả bộ đệm ra màn hình/file ngay lập tức). Nếu in trong vòng lặp lớn ($10^5$–$10^6$ lần), `endl` làm chậm chương trình rất nhiều và dễ gây **TLE**. `'\n'` chỉ xuống dòng, nhanh hơn nhiều.
</details>

---

### Câu 10: Quy chuẩn Online Judge
Nếu đề bài yêu cầu tính tổng 2 số $a, b$ và in ra kết quả, đoạn code `cout << "Tong = " << a + b << '\n';` sẽ nhận trạng thái gì trên CSES/Kattis?
<details>
<summary>Xem đáp án</summary>

- **WA (Wrong Answer)**. Máy chấm so sánh trực tiếp `stdout` với đáp án chuẩn; mọi chữ thừa như `"Tong = "` đều làm sai kết quả.
</details>
