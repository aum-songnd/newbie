/*
 * Bài 4: Bẫy sai số dấu phẩy động (Floating-point precision)
 * Yêu cầu:
 * - Khai báo double x = 0.1 + 0.2;
 * - In ra (x == 0.3) -> sẽ ra 0 (false)!
 * - Dùng fixed << setprecision(17) để in x và 0.3 xem chúng khác nhau thế nào.
 * - Dùng <cmath> (abs) để kiểm tra |x - 0.3| < 1e-9 -> ra 1 (true).
 */
#include <cmath>
#include <iomanip>
#include <iostream>
using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  double x = 0.1 + 0.2;

  cout << "x == 0.3: " << (x == 0.3) << '\n';
  cout << fixed << setprecision(17);
  cout << "x   = " << x << '\n';
  cout << "0.3 = " << 0.3 << '\n';
  cout << "abs(x - 0.3) < 1e-9: " << (abs(x - 0.3) < 1e-9) << '\n';

  return 0;
}
