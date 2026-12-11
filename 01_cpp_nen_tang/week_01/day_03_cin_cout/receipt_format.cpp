/*
 * Bài 3: In hóa đơn căn lề bảng biểu
 * Yêu cầu:
 * - Nhập tên và giá của 3 sản phẩm (tên có thể chứa khoảng trắng).
 * - Tính tổng tiền và in hóa đơn căn cột đẹp bằng setw(), left, right, fixed, setprecision(2).
 */
#include <iomanip>
#include <iostream>
using namespace std;

int main() {
  string product1;
  double price1;
  string product2;
  double price2;
  string product3;
  double price3;
  double total_price;

  cout << "Enter Product 1: ";
  getline(cin, product1);
  cout << "Enter Price 1: ";
  cin >> price1;
  cin.ignore();
  cout << "Enter Product 2: ";
  getline(cin, product2);
  cout << "Enter Price 2: ";
  cin >> price2;
  cin.ignore();
  cout << "Enter Product 3: ";
  getline(cin, product3);
  cout << "Enter Price 3: ";
  cin >> price3;

  total_price = price1 + price2 + price3;

  cout << "==============Bill=================\n";
  cout << left << setw(22) << "Product" << right << setw(13) << "Price" << '\n';
  cout << string(35, '-') << '\n';
  cout << fixed << setprecision(2);
  cout << left << setw(22) << product1 << right << setw(13) << price1 << '\n';
  cout << left << setw(22) << product2 << right << setw(13) << price2 << '\n';
  cout << left << setw(22) << product3 << right << setw(13) << price3 << '\n';
  cout << string(35, '-') << '\n';
  cout << left << setw(22) << "Total" << right << setw(13) << total_price
       << '\n';
  return 0;
}