/*
 * Bài 4: Ép kiểu an toàn với static_cast
 * Yêu cầu:
 * - Nhập 2 số nguyên a, b (thử a = 5, b = 2).
 *   + Tính double wrong = a / b; và in ra để thấy kết quả vẫn bị mất phần thập
 * phân.
 *   + Tính double right = static_cast<double>(a) / b; và in ra kết quả đúng
 * (2.5).
 * - Nhập 3 số nguyên x, y, z. Tính trung bình cộng dùng static_cast<double>
 *   và in ra với 2 chữ số thập phân (fixed << setprecision(2)).
 * - Nhập một ký tự c (ví dụ 'A'), in ra mã ASCII của c bằng
 * static_cast<int>(c).
 */
#include <iomanip>
#include <iostream>
using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  int a, b;
  cin >> a >> b;

  double wrong = a / b;
  cout << "wrong : " << wrong << '\n';
  double right = static_cast<double>(a) / b;
  cout << "right : " << right << '\n';

  int x, y, z;
  cin >> x >> y >> z;
  cout << "trung binh cong : " << fixed << setprecision(2)
       << (static_cast<double>(x) + y + z) / 3 << "\n";

  char c;
  cin >> c;
  cout << "ASCII : " << static_cast<int>(c) << '\n';

  return 0;
}
