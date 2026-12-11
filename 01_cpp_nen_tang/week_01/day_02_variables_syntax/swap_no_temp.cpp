/*
 * Bài 8: Hoán đổi 2 biến không dùng biến phụ
 * Yêu cầu:
 * - Hoán đổi giá trị 2 biến a, b bằng phép cộng/trừ (a = a + b; b = a - b; a = a - b;).
 * - In từng bước để quan sát sự thay đổi giá trị.
 */
#include <iostream>

using namespace std;

int main() {

  int a = 10;
  int b = 15;

  cout << "Before swap " << endl;
  cout << "a = " << a << endl;
  cout << "b = " << b << endl;
  cout << "Step 1: " << "a = a + b" << endl;
  a = a + b;
  cout << "a = " << a << endl;
  cout << "Step 2: " << "b = a - b" << endl;
  b = a - b;
  cout << "b = " << b << endl;
  cout << "Step 3: " << "a = a - b" << endl;
  a = a - b;
  cout << "a = " << a << endl;
  cout << "After swap" << endl;
  cout << "a = " << a << endl;
  cout << "b = " << b << endl;

  return 0;
}