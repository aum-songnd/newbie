/*
 * Ôn tập 3: Bẫy getline, mã ASCII & Short-circuit
 *
 * Yêu cầu:
 * - Dòng 1: Nhập số nguyên n.
 * - Dòng 2: Nhập chuỗi họ tên s (có thể chứa dấu cách, dùng getline).
 * - Dòng 3: Nhập 1 ký tự c.
 * - In ra:
 *     + Dòng 1: Hello, <s>!
 *     + Dòng 2: <mã ASCII của c> <"Chu hoa" nếu c nằm trong 'A'..'Z', ngược lại
 * "Khong phai chu hoa">
 *
 * Ví dụ:
 *   Input:
 *     1
 *     Nguyen Van A
 *     G
 *   Output:
 *     Hello, Nguyen Van A!
 *     71 Chu hoa
 */
#include <iostream>
#include <string>
using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  int n;
  string s;
  char c;

  cin >> n;
  cin.ignore();
  getline(cin, s);
  cin >> c;

  cout << "Hello, " << s << "!\n";
  cout << int(c) << " "
       << ((65 <= int(c) && int(c) <= 90) ? "Chu hoa\n"
                                          : "Khong phai chu hoa\n");

  return 0;
}
