/*
 * Bài 1: Bẫy trôi lệnh getline()
 * Yêu cầu:
 * - Nhập tuổi (int), họ tên (string có dấu cách) và địa chỉ (string có dấu cách).
 * - Dùng cin.ignore() sau cin >> age để tránh trôi lệnh getline().
 * - In ra câu giới thiệu đầy đủ thông tin vừa nhập.
 */
#include <iostream>

using namespace std;

int main() {
  int age;
  string name;
  string address;

  cout << "Enter age: ";
  cin >> age;
  cin.ignore();
  cout << "Enter name: ";
  getline(cin, name);
  cout << "Enter address: ";
  getline(cin, address);

  cout << "My name is " << name << ", I'm " << age
       << " years old, and I live in " << address << endl;
  return 0;
}