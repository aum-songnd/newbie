/*
 * Bài 1: Phân loại tam giác (if / else if / else & tránh tràn số)
 *
 * Yêu cầu:
 * - Nhập 3 số nguyên a, b, c (-10^9 <= a, b, c <= 10^9).
 * - In ra đúng 1 dòng là một trong các kết quả sau:
 *   + INVALID     : nếu không phải tam giác (có cạnh <= 0 hoặc tổng 2 cạnh <=
 * cạnh còn lại)
 *   + EQUILATERAL : tam giác đều
 *   + ISOSCELES   : tam giác cân (không đều)
 *   + RIGHT       : tam giác vuông (cạnh nguyên nên không thể vừa vuông vừa
 * cân)
 *   + SCALENE     : tam giác thường
 *
 * Lưu ý:
 * - Dùng kiểu `long long` để tránh tràn số khi tính a + b và a * a.
 *
 * Ví dụ:
 *   Input: 3 4 5   -> Output: RIGHT
 *   Input: 5 5 5   -> Output: EQUILATERAL
 *   Input: 1 2 3   -> Output: INVALID
 */
#include <iostream>
using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  long long a, b, c;
  cin >> a >> b >> c;

  if (a <= 0 || b <= 0 || c <= 0 || a + b <= c || a + c <= b || b + c <= a) {
    cout << "INVALID\n";
  } else if (a == b && b == c) {
    cout << "EQUILATERAL\n";
  } else if ((a == b || b == c || c == a)) {
    cout << "ISOSCELES\n";
  } else if (a * a + b * b == c * c || a * a == b * b + c * c ||
             b * b == a * a + c * c) {
    cout << "RIGHT\n";
  } else {
    cout << "SCALENE\n";
  }

  return 0;
}
