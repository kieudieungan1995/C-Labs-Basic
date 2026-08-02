/*
*Author: Kieu Dieu N
* Date created: 25/06/2026
* Date modified:
* Purpose: Đổi ngày thành năm, tuần.
*/

#include<stdio.h>

int main() {
  int x;

  //Nhập số ngày
  scanf("%d", &x);

  //Tính số năm, số tuần, số ngày 
  int sonam = x / 365;
  int sotuan = (x % 365) / 7;
  int songay = (x % 365) % 7;

  
  //In ra màn hình
  printf("sonam: %d\n", sonam);
  printf("sotuan: %d\n", sotuan);
  printf("songay: %d\n", songay);

  return 0;
}