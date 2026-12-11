/*
 * Bài 7: Hoán đổi giá trị 2 biến
 * Yêu cầu:
 * - Hoán đổi giá trị của 2 biến a, b bằng biến tạm (temp) hoặc std::swap().
 * - In giá trị trước và sau khi hoán đổi.
 */
#include <iostream>
#include <utility>

using namespace std;

int main() {
  int a = 5;
  int b = 10;
  //   int temp;

  cout << "Before swap" << endl;
  cout << "a = " << a << ", b = " << b << endl;

  //   temp = a;
  //   a = b;
  //   b = temp;
  swap(a, b);
  cout << "After swap" << endl;
  cout << "a = " << a << ", b = " << b << endl;

  return 0;
}
