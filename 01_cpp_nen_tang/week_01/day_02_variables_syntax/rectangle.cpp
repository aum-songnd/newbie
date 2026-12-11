/*
 * Bài 5: Chu vi & Diện tích hình chữ nhật
 * Yêu cầu:
 * - Khai báo chiều dài (length) và chiều rộng (width) kiểu double.
 * - Tính và in ra chu vi và diện tích hình chữ nhật.
 */
#include <iostream>

using namespace std;

int main() {

  double length{12.5};
  double width{5.0};

  double perimeter;
  double area;

  perimeter = (length + width) * 2;
  area = length * width;

  cout << "Perimeter : " << perimeter << endl;
  cout << "Area : " << area << endl;

  return 0;
}