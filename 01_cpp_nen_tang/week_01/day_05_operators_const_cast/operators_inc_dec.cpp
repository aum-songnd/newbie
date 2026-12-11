/*
 * Bài 1: Toán tử số học, chia dư số âm & ++i / i++
 * Yêu cầu:
 * - Nhập 2 số nguyên a, b (b != 0), thử test với a = -7, b = 3.
 * - In ra a / b, a % b, và phần dư dương chuẩn toán học: ((a % b) + abs(b)) %
 * abs(b).
 * - Khai báo int x = 5;
 *   + In ra giá trị của x++ và giá trị của x ngay sau đó.
 *   + Đặt lại x = 5, in ra giá trị của ++x và giá trị của x ngay sau đó.
 */
#include <iostream>
using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  int a, b;
  cin >> a >> b;

  cout << "a / b = " << a / b << '\n';
  cout << "a % b = " << a % b << '\n';
  cout << "((a % b) + abs(b)) % (abs(b)) = " << (((a % b) + abs(b)) % abs(b))<< '\n';

  int x = 5;
  cout << "x++ = " << (x++) << '\n';
  cout << "x = " << x << '\n';

  x = 5;
  cout << "++x = " << (++x) << '\n';
  cout << "x = " << x << '\n';

  return 0;
}
