/*
 * Bài 3: Hằng số const vs constexpr
 * Yêu cầu:
 * - Khai báo constexpr int MOD = 1'000'000'007;
 * - Khai báo constexpr double PI = 3.14159265358979323846;
 * - Nhập 2 số nguyên a, b (1 <= a, b <= 10^9).
 *   + Khai báo const int sum_mod = (0LL + a + b) % MOD;
 *     (Thử đổi const -> constexpr ở dòng này để thấy lỗi biên dịch vì a, b là
 * biến runtime!)
 *   + Tính tích (1LL * a * b) % MOD và in ra kết quả.
 * - Nhập bán kính r (double), tính và in chu vi 2 * PI * r với 4 chữ số thập
 * phân.
 */
#include <iomanip>
#include <iostream>
using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  constexpr int MOD = 1'000'000'007;
  constexpr double PI = 3.14159265358979323846;

  int a, b;
  cin >> a >> b;
  const int sum_mod = (0LL + a + b) % MOD;
  cout << "sum_mod : " << sum_mod << '\n';

  cout << "1LL * a * b : " << (1LL * a * b) % MOD << '\n';

  double r;
  cin >> r;
  cout << "Chu vi : " << fixed << setprecision(4) << 2 * PI * r << "\n";

  return 0;
}
