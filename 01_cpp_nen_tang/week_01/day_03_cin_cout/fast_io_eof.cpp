/*
 * Bài 4: Fast I/O & Đọc dữ liệu đến EOF
 * Yêu cầu:
 * - Bật Fast I/O (sync_with_stdio(false), cin.tie(nullptr)).
 * - Đọc liên tục các số nguyên đến khi hết file (while (cin >> x)).
 * - Đếm số lượng phần tử và tính tổng bằng long long rồi in kết quả.
 */
#include <iostream>
using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  int x;
  int count = 0;
  long long sum = 0;

  while (cin >> x) {
    sum += x;
    count++;
  }

  cout << "Count: " << count << '\n';
  cout << "Sum: " << sum << '\n';
  return 0;
}