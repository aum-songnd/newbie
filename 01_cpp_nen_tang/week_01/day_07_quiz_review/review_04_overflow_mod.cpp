/*
 * Ôn tập 4: Hằng số constexpr, Tràn số & Chia dư số âm
 *
 * Yêu cầu:
 * - Khai báo constexpr long long MOD = 1'000'000'007;
 * - Nhập 2 số nguyên a, b (-10^9 <= a, b <= 10^9).
 * - Tính và in ra kết quả KHÔNG ÂM trong đoạn [0, MOD - 1]:
 *     + Dòng 1: (a - b) mod MOD
 *     + Dòng 2: (a * b) mod MOD
 * - Gợi ý: ((x % MOD) + MOD) % MOD luôn cho kết quả không âm kể cả khi x < 0.
 *
 * Ví dụ:
 *   Input:
 *     3 10
 *   Output:
 *     1000000000
 *     30
 */
#include <iostream>
using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  constexpr long long MOD = 1'000'000'007;
  long long a, b;
  cin >> a >> b;

  long long diff = ((a - b) % MOD + MOD) % MOD;
  long long prod = ((a * b) % MOD + MOD) % MOD;

  cout << diff << '\n' << prod << '\n';

  return 0;
}
