/*
 * Bài 1: Kích thước & Giới hạn kiểu dữ liệu
 * Yêu cầu:
 * - Dùng sizeof() để in kích thước (byte) của: bool, char, int, long long,
 * float, double.
 * - Dùng <climits> (INT_MIN, INT_MAX, LLONG_MIN, LLONG_MAX, UINT_MAX)
 *   hoặc <limits> (numeric_limits<T>::min(), max()) để in miền giá trị.
 */
#include <climits>
#include <iostream>
#include <limits>

using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  cout << "Kích thước (byte) của int : " << sizeof(int) << "\n";
  cout << "Kích thước (byte) của bool : " << sizeof(bool) << "\n";
  cout << "Kích thước (byte) của char : " << sizeof(char) << "\n";
  cout << "Kích thước (byte) của float : " << sizeof(float) << "\n";
  cout << "Kích thước (byte) của double : " << sizeof(double) << "\n";
  cout << "Kích thước (byte) của long long : " << sizeof(long long) << "\n";

  cout << "int: [" << numeric_limits<int>::min() << ", "<< numeric_limits<int>::max() << "]\n";
  cout << "bool: [" << numeric_limits<bool>::min() << ", "<< numeric_limits<bool>::max() << "]\n";
  cout << "char: [" << int(numeric_limits<char>::min()) << ", "<< int(numeric_limits<char>::max()) << "]\n";
  cout << "float: [" << numeric_limits<float>::min() << ", "<< numeric_limits<float>::max() << "]\n";
  cout << "double: [" << numeric_limits<double>::min() << ", "<< numeric_limits<double>::max() << "]\n";
  cout << "long long: [" << numeric_limits<long long>::min() << ", "<< numeric_limits<long long>::max() << "]\n";
  return 0;
}
