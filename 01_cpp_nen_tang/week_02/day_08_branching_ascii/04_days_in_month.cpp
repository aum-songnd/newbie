/*
 * Bài 4: Số ngày trong tháng (switch gộp case & năm nhuận)
 *
 * Yêu cầu:
 * - Nhập 2 số nguyên m (tháng) và y (năm).
 * - Nếu m < 1 || m > 12 || y < 1: in "INVALID".
 * - Ngược lại, dùng switch (m) để in ra số ngày của tháng m trong năm y:
 *   + Tháng 1, 3, 5, 7, 8, 10, 12 -> 31
 *   + Tháng 4, 6, 9, 11           -> 30
 *   + Tháng 2                     -> 29 nếu y là năm nhuận, ngược lại 28
 *     (Năm nhuận: chia hết cho 400, HOẶC chia hết cho 4 nhưng không chia hết
 * cho 100)
 *
 * Ví dụ:
 *   Input: 2 2000  -> Output: 29
 *   Input: 2 1900  -> Output: 28
 *   Input: 13 2024 -> Output: INVALID
 */
#include <iostream>
using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  long long m, y;
  cin >> m >> y;

  // TODO: Kiểm tra hợp lệ và dùng switch (m) để in số ngày
  if (m < 1 || m > 12 || y < 1)
    cout << "INVALID\n";
  else
    switch (m) {
    case 1:
    case 3:
    case 5:
    case 7:
    case 8:
    case 10:
    case 12:
      cout << "31\n";
      break;
    case 4:
    case 6:
    case 9:
    case 11:
      cout << "30\n";
      break;
    case 2:
      if (y % 400 == 0 || (y % 4 == 0 && y % 100 != 0))
        cout << "29\n";
      else
        cout << "28\n";
      break;
    default:
      cout << "INVALID\n";
    }

  return 0;
}
