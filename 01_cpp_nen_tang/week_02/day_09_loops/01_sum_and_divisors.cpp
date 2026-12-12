/*
 * Bài 1: Vòng lặp for — Tổng số chẵn & Đếm ước số
 *
 * Yêu cầu:
 * - Nhập số nguyên dương n (1 <= n <= 10^6).
 * - Dùng vòng lặp for để tính:
 *   1. Tổng các số chẵn từ 1 đến n.
 *   2. Số lượng ước nguyên dương của n.
 * - In ra 2 số trên cùng 1 dòng, cách nhau bởi 1 dấu cách:
 *   <tổng_chẵn> <số_ước>
 *
 * Lưu ý:
 * - Dùng kiểu `long long` cho biến tổng để tránh tràn số khi n lớn (n = 10^6).
 *
 * Ví dụ:
 *   Input: 6   -> Output: 12 4   (chẵn: 2+4+6 = 12; ước: 1, 2, 3, 6 -> 4 ước)
 *   Input: 1   -> Output: 0 1
 */
#include <iostream>
using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  int n;
  cin >> n;

  long long sum_chan = 0;
  long long count = 0;
  for (int i = 1; i <= n; i++) {
    if (i % 2 == 0) {
      sum_chan += i;
    }
    if (n % i == 0) {
      count++;
    }
  }
  cout << sum_chan << " " << count << '\n';
  return 0;
}
