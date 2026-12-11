/*
 * Bài 6: Quy đổi thời gian
 * Yêu cầu:
 * - Cho tổng số giây (vd: 3665), quy đổi sang giờ, phút, giây
 *   bằng phép chia nguyên (/) và chia lấy dư (%).
 */
#include <iostream>

using namespace std;

int main() {

  int total_seconds = 3665;

  int hours;
  int minutes;
  int seconds;

  int remaining = 3665;
  hours = remaining / 3600;
  remaining = total_seconds % 3600;

  minutes = remaining / 60;
  remaining = remaining % 60;

  seconds = remaining;

  cout << "Convert " << total_seconds << " seconds = " << hours << " hours "
       << minutes << " minutes " << seconds << " seconds " << endl;

  return 0;
}