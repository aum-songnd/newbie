/*
 * Bài 4: Suy diễn kiểu auto & Toán tử sizeof()
 * Yêu cầu:
 * - Dùng auto khai báo các giá trị int, double, char, bool, chuỗi ký tự.
 * - Dùng sizeof() để in kích thước (byte) của từng biến.
 */
#include <iostream>

using namespace std;

int main() {

  auto a{10};
  auto b{3.14};
  auto c{'A'};
  auto d{true};
  auto e{"hello"};

  cout << "Size of int: " << sizeof(a) << endl;
  cout << "Size of double: " << sizeof(b) << endl;
  cout << "Size of char: " << sizeof(c) << endl;
  cout << "Size of bool: " << sizeof(d) << endl;
  cout << "Size of bool: " << sizeof(e) << endl;

  return 0;
}