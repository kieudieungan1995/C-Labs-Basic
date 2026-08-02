/*
*Author: Kieu Dieu N
* Date created: 26/06/2026
* Date modified:
* Purpose: Hiển thị thông báo thời tiết
*/
#include<stdio.h>

int main() {
  double a;

  //Nhập nhiệt độ
  printf("Nhập nhiệt độ cảm biến môi trường: ");
  scanf("%lf", &a);

  //Hiển thị thông báo
  if (a < 0)
    printf("Thời tiết lạnh cóng\n");
  else if (a >= 0 && a < 10)
    printf("Thời tiết rất lạnh\n");
  else if (a >= 10 && a < 20)
    printf("Thời tiết lạnh\n");
  else if (a >= 20 && a < 40)
    printf("Thời tiết nóng\n");
  else
    printf("Thời tiết rất nóng\n");
  
  return 0;
}