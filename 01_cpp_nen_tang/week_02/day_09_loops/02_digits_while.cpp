/*
 * Bài 2: Vòng lặp while / do-while — Phân tích chữ số
 *
 * Yêu cầu:
 * - Nhập số nguyên không âm n (0 <= n <= 10^18).
 * - Dùng vòng lặp while (hoặc do-while) để tính:
 *   1. Số lượng chữ số của n.
 *   2. Tổng các chữ số của n.
 *   3. Số đảo ngược của n (bỏ các số 0 ở đầu nếu có).
 * - In ra 3 số trên cùng 1 dòng, cách nhau bởi 1 dấu cách:
 *   <số_chữ_số> <tổng_chữ_số> <số_đảo_ngược>
 *
 * Lưu ý:
 * - Cẩn thận trường hợp biên n = 0 (có 1 chữ số, tổng = 0, đảo ngược = 0).
 * - Dùng `long long` cho n và số đảo ngược.
 *
 * Ví dụ:
 *   Input: 1200  -> Output: 4 3 21
 *   Input: 0     -> Output: 1 0 0
 *   Input: 507   -> Output: 3 12 705
 */
#include <iostream>
using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  long long n;
  cin >> n;

  int count = 0;
  int sum = 0;
  long long m = 0;

  if (n == 0)
    count = 1;
  while (n > 0) {

    sum += (n % 10);

    count++;
    m = m * 10 + (n % 10);
    n /= 10;
  }
  cout << count << " " << sum << " " << m << '\n';

  // do {
  //   sum += (n % 10);
  //   count++;
  //   m = m * 10 + (n % 10);
  //   n /= 10;
  // } while (n > 0);

  // cout << count << " " << sum << " " << m << '\n';
  return 0;
}
