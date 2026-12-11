/*
 * Bài 3 (Kattis - faktor): Faktor
 * Link: https://open.kattis.com/problems/faktor
 *
 * Đề bài:
 * - Impact factor của một tạp chí được tính bằng: (tổng số trích dẫn) / (số bài
 * báo A), sau đó luôn LÀM TRÒN LÊN (ceil) thành số nguyên I.
 * - Cho A và I (1 <= A, I <= 100). Hãy tìm số trích dẫn TỐI THIỂU cần có.
 * - Gợi ý toán học: Để làm tròn lên của (X / A) bằng I, giá trị nhỏ nhất của X
 *   là A * (I - 1) + 1.
 *
 * Ví dụ:
 *   Input : 38 24   -> Output: 875
 *   Input : 1 100   -> Output: 100
 *   Input : 10 10   -> Output: 91
 */
#include <iostream>
using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  int A, I;
  cin >> A >> I;

  int X = A * (I - 1) + 1;

  cout << X << '\n';
  return 0;
}
