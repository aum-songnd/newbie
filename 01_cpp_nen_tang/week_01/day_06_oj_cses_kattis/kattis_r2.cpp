/*
 * Bài 2 (Kattis - r2): R2
 * Link: https://open.kattis.com/problems/r2
 *
 * Đề bài:
 * - Số S được định nghĩa là trung bình cộng của R1 và R2: S = (R1 + R2) / 2.
 * - Biết R1 và S (-1000 <= R1, S <= 1000), hãy tìm R2.
 *
 * Ví dụ:
 *   Input : 11 15   -> Output: 19
 *   Input : 4 3     -> Output: 2
 */
#include <iostream>
using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  int R1, S;
  cin >> R1 >> S;
  int R2 = S * 2 - R1;

  cout << R2 << '\n';

  return 0;
}
