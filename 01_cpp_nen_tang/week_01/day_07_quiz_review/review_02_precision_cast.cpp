/*
 * Ôn tập 2: Tràn số & Ép kiểu (Tổng hợp long long, static_cast, setprecision)
 *
 * Yêu cầu:
 * - Nhập 3 số nguyên a, b, c (1 <= a, b, c <= 10^9).
 * - In ra:
 *     + Dòng 1: Tổng a + b + c (cẩn thận tràn int!).
 *     + Dòng 2: Trung bình cộng của 3 số, làm tròn đúng 2 chữ số thập phân.
 *
 * Ví dụ:
 *   Input:
 *     1000000000 1000000000 1000000001
 *   Output:
 *     3000000001
 *     1000000000.33
 */
#include <iomanip>
#include <iostream>
using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  int a, b, c;
  cin >> a >> b >> c;

  long long sum = 0LL + a + b + c;
  double tbc = static_cast<double>(sum) / 3;

  cout << sum << "\n" << fixed << setprecision(2) << tbc << '\n';

  return 0;
}
