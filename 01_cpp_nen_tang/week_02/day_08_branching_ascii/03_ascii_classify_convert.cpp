/*
 * Bài 3: Phân loại & Chuyển đổi ký tự ASCII
 *
 * Yêu cầu:
 * - Nhập 1 ký tự c (cin >> c;).
 * - Phân loại và in ra đúng định dạng:
 *   + Nếu c là chữ hoa ('A'..'Z'): in "UPPER <chữ thường tương ứng>"
 *   + Nếu c là chữ thường ('a'..'z'): in "LOWER <chữ hoa tương ứng>"
 *   + Nếu c là chữ số ('0'..'9'): in "DIGIT <bình phương giá trị số>"
 *   + Ngược lại: in "OTHER <mã ASCII của c>"
 *
 * Ví dụ:
 *   Input: A   -> Output: UPPER a
 *   Input: z   -> Output: LOWER Z
 *   Input: 7   -> Output: DIGIT 49
 *   Input: @   -> Output: OTHER 64
 */
#include <iostream>
using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  char c;
  cin >> c;

  if ('A' <= c && c <= 'Z') {
    cout << "UPPER " << static_cast<char>(c + 32) << '\n';
  } else if ('a' <= c && c <= 'z') {
    cout << "LOWER " << static_cast<char>(c - 32) << '\n';
  } else if ('0' <= c && c <= '9') {
    int d = c - '0';
    cout << "DIGIT " << d * d << '\n';
  } else {
    cout << "OTHER " << static_cast<int>(c) << '\n';
  }
}
