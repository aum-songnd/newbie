/*
 * Bài 2: Chu vi & Diện tích hình tròn (định dạng số thực)
 * Yêu cầu:
 * - Nhập bán kính r (double), dùng std::numbers::pi (C++20) để tính chu vi và diện tích.
 * - In chu vi với 2 chữ số thập phân và diện tích với 6 chữ số thập phân (fixed, setprecision).
 */
#include <iomanip>
#include <iostream>
#include <numbers>
using namespace std;

int main() {

  double r;
  cin >> r;

  double perimeter = 2 * r * numbers::pi;
  double area = r * r * numbers::pi;

  cout << fixed << setprecision(2) << "Perimeter: " << perimeter << endl;
  cout << fixed << setprecision(6) << "Area: " << area << endl;

  return 0;
}