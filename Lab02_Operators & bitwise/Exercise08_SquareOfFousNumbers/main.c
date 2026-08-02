/*
*Author: Kieu Dieu N
* Date created: 26/06/2026
* Date modified:
* Purpose: Tìm bình phương của số nguyên
*/
#include<stdio.h>

int main() {
  unsigned int a, b, c, d;
  //Nhập số
  scanf("%u %u %u %u", &a, &b, &c, &d);
  //In ra giá trị bình phương của mỗi số
  printf("Bình phương của các số: %u %u %u %u\n", a * a, b * b, c * c, d * d);
  return 0; 
}