/*
 * Bài 3: Phạm vi biến (Scope) & Che khuất biến (Shadowing)
 * Yêu cầu:
 * - Khai báo biến x ở phạm vi ngoài và một biến x khác trong block { ... }.
 * - Quan sát giá trị x bên trong và bên ngoài block.
 */
#include <iostream>

using namespace std;

int main() {
  int x{10};

  {
    int x = 20;
    cout << "Inside the second block: " << x << endl;
  }

  cout << "Outside the block: " << x << endl;

  return 0;
}
