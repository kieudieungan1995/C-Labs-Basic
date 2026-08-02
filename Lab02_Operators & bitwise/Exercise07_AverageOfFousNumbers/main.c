/*
*Author: Kieu Dieu N
* Date created: 26/06/2026
* Date modified:
* Purpose: Tìm trung bình công của 4 số thực
*/
#include<stdio.h>
int main(){
  float a, b, c, d;

  //Nhập vào 4 số thực
  scanf("%f %f %f %f", &a, &b, &c, &d);
  //Tính trung bình cộng
  float tbc = (a + b + c + d) / 4;
  //In kết quả
  printf("trung binh cong: %f\n", tbc);

  return 0;
}