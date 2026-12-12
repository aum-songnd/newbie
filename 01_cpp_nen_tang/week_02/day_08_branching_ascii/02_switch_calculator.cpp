/*
 * Bài 2: Máy tính đơn giản với switch
 *
 * Yêu cầu:
 * - Nhập a, op, b (long long a, b; char op;).
 * - Dùng switch (op) để thực hiện:
 *   + '+' : in ra a + b
 *   + '-' : in ra a - b
 *   + '*' : in ra a * b (đảm bảo không tràn nếu |a|, |b| <= 10^9)
 *   + '/' : nếu b == 0 in "DIV_ZERO", ngược lại in kết quả thực với 2 chữ số thập phân
 *   + '%' : nếu b == 0 in "DIV_ZERO", ngược lại in a % b
 *   + Khác: in "INVALID_OP"
 *
 * Ví dụ:
 *   Input: 7 / 2   -> Output: 3.50
 *   Input: 5 % 0   -> Output: DIV_ZERO
 *   Input: 4 ^ 2   -> Output: INVALID_OP
 */
#include <iomanip>
#include <iostream>
using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  long long a, b;
  char op;
  cin >> a >> op >> b;

  switch (op){
    case '+':
      cout << a + b << '\n';
      break;
    case '-':
      cout << a - b << '\n';
      break;
    case '*':
      cout << a * b << '\n';
      break;
    case '/':
      if (b == 0) cout << "DIV_ZERO\n";
      else cout << fixed << setprecision(2) << static_cast<double>(a) / b <<'\n';
      break;
    case '%':
      if (b == 0) cout << "DIV_ZERO\n";
      else cout << a % b <<'\n';
      break;
    default:
      cout << "INVALID_OP\n";
      break;
  }

  return 0;
}
