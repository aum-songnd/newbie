/*
 * Bài 1: Biến cơ bản & Nhập xuất
 * Yêu cầu:
 * - Khai báo các biến string, int, double, bool.
 * - Nhập giá trị từ bàn phím và in ra màn hình.
 */
#include <iostream>

using namespace std;

int main() {

  string name;
  int age;
  double avg;
  bool active;

  cout << "Variables" << endl;
  cout << "Enter name: " << endl;
  cin >> name;
  cout << "Enter age: " << endl;
  cin >> age;
  cout << "Enter avg: " << endl;
  cin >> avg;
  cout << "Enter active: " << endl;
  cin >> active;

  cout << "Name: " << name << endl;
  cout << "Age: " << age << endl;
  cout << "Avg: " << avg << endl;
  cout << "Active: " << active << endl;

  return 0;
}