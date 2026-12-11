/*
 * Ôn tập 1: Khoảng thời gian (Tổng hợp I/O, toán tử /, %, định dạng
 * setw/setfill)
 *
 * Yêu cầu:
 * - Nhập 2 mốc thời gian trong cùng 1 ngày:
 *     + Dòng 1: h1 m1 s1 (0 <= h1 < 24, 0 <= m1, s1 < 60)
 *     + Dòng 2: h2 m2 s2 (mốc 2 luôn >= mốc 1)
 * - Tính khoảng thời gian chênh lệch giữa mốc 2 và mốc 1.
 * - In ra đúng định dạng HH:MM:SS (mỗi phần đủ 2 chữ số, ví dụ 01:05:09).
 *   Gợi ý: #include <iomanip> rồi dùng setw(2) << setfill('0').
 *
 * Ví dụ:
 *   Input:
 *     08 30 45
 *     10 05 15
 *   Output:
 *     01:34:30
 */
#include <iomanip>
#include <iostream>
using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  int h1, m1, s1, h2, m2, s2;
  cin >> h1 >> m1 >> s1 >> h2 >> m2 >> s2;

  int t1 = h1 * 3600 + m1 * 60 + s1;
  int t2 = h2 * 3600 + m2 * 60 + s2;

  int diff = t2 - t1;

  int h = diff / 3600;
  int m = (diff % 3600) / 60;
  int s = diff % 60;

  cout << setfill('0') << setw(2) << h << ':' << setw(2) << m << ':' << setw(2)
       << s << '\n';
  return 0;
}
