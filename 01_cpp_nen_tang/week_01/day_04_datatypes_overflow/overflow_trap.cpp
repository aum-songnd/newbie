/*
 * Bài 2: Bẫy tràn số nguyên (Integer Overflow)
 * Yêu cầu:
 * - Nhập 2 số nguyên int a, b (thử test với a = 100000, b = 100000).
 * - Tính int wrong = a * b; và in ra để thấy kết quả bị tràn (UB / số âm).
 * - Tính long long right1 = a * b; (vẫn sai! vì a * b tính bằng int trước rồi
 * mới gán).
 * - Tính long long right2 = 1LL * a * b; (đúng!).
 * - Thử thêm với a = 1000000000, b = 1000000000.
 */
#include <iostream>
using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  int a, b;

  cin >> a;
  cin >> b;

  int wrong = a * b;
  cout << "wrong : " << wrong << "\n";

  long long right1 = a * b;
  cout << "right1 : " << right1 << "\n";

  long long right2 = 1LL * a * b;
  cout << "right2 : " << right2 << "\n";

  return 0;
}
