/*
 * Bài 4: Vòng lặp lồng nhau — Tam giác cân số đối xứng
 *
 * Yêu cầu:
 * - Nhập số nguyên n (1 <= n <= 9).
 * - Dùng vòng lặp lồng nhau để in ra tam giác cân số đối xứng cao n dòng.
 * - Dòng thứ i (1 <= i <= n) gồm:
 *   + (n - i) dấu cách ở đầu
 *   + Các số tăng dần từ 1 đến i
 *   + Các số giảm dần từ (i - 1) về 1
 * - Không in dấu cách thừa ở cuối mỗi dòng.
 *
 * Ví dụ với n = 4:
 *    1
 *   121
 *  12321
 * 1234321
 */
#include <iostream>
using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  int n;
  cin >> n;

  for (int i = 1; i <= n; i++) {
    // Khúc 1: In (n - i) dấu cách
    for (int j = 1; j <= n - i; j++) {
      cout << ' ';
    }

    // Khúc 2: In các số tăng từ 1 đến i
    for (int j = 1; j <= i; j++) {
      cout << j;
    }

    // Khúc 3: In các số giảm từ (i - 1) về 1
    for (int j = i - 1; j >= 1; j--) {
      cout << j;
    }

    // Xuống dòng sau khi in xong dòng i
    cout << '\n';
  }

  return 0;
}
