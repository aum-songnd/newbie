/*
 * Bài 3: Ký tự & Bảng mã ASCII
 *
 * Input:
 *   Gồm 2 ký tự cách nhau bởi dấu cách:
 *   - 1 chữ cái thường ch ('a'..'z')
 *   - 1 ký tự số digit ('0'..'9')
 *
 * Yêu cầu:
 *   1. In ra mã ASCII (số nguyên) của ch.
 *   2. Đổi ch sang chữ cái in hoa (không dùng hàm có sẵn, tự tính theo ASCII)
 * và in ra.
 *   3. Đổi digit từ ký tự sang giá trị số nguyên rồi in ra giá trị gấp đôi của
 * nó.
 *
 * Ví dụ:
 *   Input:  g 7
 *   Output:
 *     ASCII: 103
 *     Upper: G
 *     Double: 14
 */
#include <iostream>
using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  char ch, digit;
  cin >> ch >> digit;

  char upper = ch - 32;
  int digit_val = digit - 48;

  cout << "ASCII: " << int(ch) << '\n';
  cout << "Upper: " << upper << '\n';
  cout << "Double: " << digit_val * 2 << '\n';

  return 0;
}
