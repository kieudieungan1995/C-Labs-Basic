/*
*Author: Kieu Dieu N
* Date created: 25/06/2026
* Date modified:
* Purpose: Đổi số phút sang năm và ngày
*/
#include<stdio.h>
int main () {
  int x;
  double nam;
  double ngay;

  //Nhập số phút
  scanf("%d", &x);
  //Đổi số phút sang năm và ngày
  nam = (((double)x / 60) / 24) / 365;
  ngay = (((double)x / 60) / 24);
  //In ra màn hình
  printf("so nam: %f\n", nam);
  printf("so ngay: %f\n", ngay);

  return 0;
}