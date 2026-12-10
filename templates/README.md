# Templates C++

Thư mục chứa 2 file mẫu để copy nhanh khi bắt đầu bài mới.

| File | Mục đích | Đặc điểm |
| :--- | :--- | :--- |
| [basic.cpp](basic.cpp) | Học C++ nền tảng & OOP (Giai đoạn 1–2) | Dùng `#include <iostream>`, viết tường minh `std::`, compile nhanh trên mọi trình biên dịch. |
| [cp.cpp](cp.cpp) | Giải bài thuật toán / Online Judge (Giai đoạn 3–4, CSES/VNOJ/CF) | Dùng `#include <bits/stdc++.h>`, `using namespace std;`, có sẵn `using ll = long long;`. |

> **Lưu ý:** Cả hai template đều đã bật `sync_with_stdio(false)` và `cin.tie(nullptr)`. Khi xuống dòng, hãy dùng `'\n'` thay vì `endl` để tránh giảm tốc độ I/O.
