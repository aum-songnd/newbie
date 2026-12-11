/*
 * Bài 5 (CSES 1068): Weird Algorithm
 * Link: https://cses.fi/problemset/task/1068
 *
 * Đề bài:
 * - Nhập số nguyên dương n (1 <= n <= 10^6).
 * - Lặp lại cho đến khi n == 1:
 *     + In ra giá trị n hiện tại.
 *     + Nếu n chẵn: n = n / 2.
 *     + Nếu n lẻ : n = 3 * n + 1.
 * - Cuối cùng in ra 1. Các số cách nhau bởi 1 dấu cách.
 *
 * Cảnh báo bẫy (Ngày 4):
 * - Mặc dù n <= 10^6, trong quá trình nhân 3*n + 1 giá trị có thể vượt quá
 *   giới hạn kiểu int (~2.14 * 10^9). Hãy dùng long long!
 *
 * Ví dụ:
 *   Input : 3
 *   Output: 3 10 5 16 8 4 2 1
 */
#include <iostream>
using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  long long n;
  cin >> n;

  cout << n;
  while (n != 1) {
    n = (n % 2 == 0) ? (n / 2) : (3 * n + 1);
    cout << ' ' << n;
  }
  cout << '\n';

  return 0;
}
