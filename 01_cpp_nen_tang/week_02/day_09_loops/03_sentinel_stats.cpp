/*
 * Bài 3: Vòng lặp với sentinel, break & continue — Thống kê số dương
 *
 * Yêu cầu:
 * - Đọc liên tiếp các số nguyên (-10^9 <= x <= 10^9) cho đến khi gặp số 0.
 *   (Số 0 chỉ là tín hiệu dừng, không tính vào dãy).
 * - Bỏ qua các số âm (dùng `continue`), chỉ thống kê các số dương (x > 0).
 * - Khi gặp 0 thì dừng vòng lặp ngay (dùng `break`).
 * - Nếu có ít nhất 1 số dương, in ra trên 1 dòng:
 *   <số_lượng> <tổng> <giá_trị_lớn_nhất>
 * - Nếu không có số dương nào, in ra:
 *   EMPTY
 *
 * Lưu ý:
 * - Tổng có thể vượt quá `int`, hãy dùng `long long`.
 *
 * Ví dụ:
 *   Input: 3 -5 10 2 -1 0   -> Output: 3 15 10
 *   Input: -4 -2 0          -> Output: EMPTY
 */
#include <iostream>
using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  int x;
  int count = 0;
  long long sum = 0;
  int max_val = 0;

  while (cin >> x) {
    if (x == 0) {
      break;
    }
    if (x < 0) {
      continue;
    }
    count++;
    sum += x;
    if (x > max_val) {
      max_val = x;
    }
  }

  if (count == 0) {
    cout << "EMPTY\n";
  } else {
    cout << count << " " << sum << " " << max_val << "\n";
  }

  return 0;
}
