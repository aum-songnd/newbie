/*
 * Bài 4 (Kattis - twostones): Take Two Stones
 * Link: https://open.kattis.com/problems/twostones
 *
 * Đề bài:
 * - Có N viên đá (1 <= N <= 10^7). Alice và Bob lần lượt bốc 2 viên đá liên
 * tiếp.
 * - Ai không bốc được nữa sẽ thua; nếu cuối cùng còn lẻ 1 viên thì Alice thắng,
 *   ngược lại Bob thắng.
 * - Tóm lại: Nếu N lẻ in ra "Alice", nếu N chẵn in ra "Bob".
 * - Gợi ý: Có thể dùng toán tử 3 ngôi ?: đã học ở Ngày 5.
 *
 * Ví dụ:
 *   Input : 1   -> Output: Alice
 *   Input : 2   -> Output: Bob
 *   Input : 5   -> Output: Alice
 */
#include <iostream>
using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  int N;
  cin >> N;
  cout << (N % 2 == 0 ? "Bob\n" : "Alice\n");

  return 0;
}
