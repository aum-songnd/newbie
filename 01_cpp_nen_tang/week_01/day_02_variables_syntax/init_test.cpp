/*
 * Bài 2: Brace Initialization & Từ khóa auto
 * Yêu cầu:
 * - Thử nghiệm khởi tạo biến bằng {} (ngăn narrowing conversion như int x{3.5}).
 * - Dùng auto để trình biên dịch tự suy diễn kiểu dữ liệu.
 */
#include <iostream>

using namespace std;

int main() {
  //   int x{3.5};
  auto x{3.5};

  cout << x << endl;

  return 0;
}