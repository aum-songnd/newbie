/*
 * Bài 2: Toán tử logic, Short-circuit & Toán tử 3 ngôi
 * Yêu cầu:
 * - Nhập 2 số nguyên a, b (thử test với b = 0).
 * - Kiểm tra an toàn: nếu (b != 0 && a % b == 0) thì in "a chia het cho b",
 *   ngược lại in "khong chia het hoac b = 0".
 *   (Thử đảo ngược thành (a % b == 0 && b != 0) với b = 0 để thấy lỗi
 * crash/FPE!)
 * - Nhập số nguyên n, dùng toán tử 3 ngôi (?:) in ra "Chan" hoặc "Le".
 * - Nhập năm y, kiểm tra năm nhuận:
 *   (y % 400 == 0) || (y % 4 == 0 && y % 100 != 0)
 */
#include <iostream>
using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  int a, b;
  cin >> a >> b;

  cout << ((b != 0 && a % b == 0) ? "a chia het cho b \n"
                                  : "a khong chia het cho b \n");

  int n;
  cin >> n;

  cout << (n % 2 == 0 ? "chan\n" : "le\n");

  int y;
  cin >> y;
  cout << (((y % 400 == 0) || (y % 4 == 0 && y % 100 != 0)) ? "nhuan\n"
                                                            : "khong nhuan\n");
  return 0;
}
