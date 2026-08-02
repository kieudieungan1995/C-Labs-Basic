/* 
*Author: Kieu Dieu N
*Date created: 7/7/2026
*Date modified:
*Hoán đổi 2 số bằng con trỏ
*/
#include<stdio.h>
int main() {
  //khởi tạo 2 biến số nguyên
  int num1 = 10;
  int num2 = 15;
  //khởi tạo 2 biến con trỏ kiểu số nguyên
  int *pnum1 = &num1;
  int *pnum2 = &num2;
  printf("Ban đầu: %d và %d\n", *pnum1, *pnum2);
  //hóan đổi 2 số nguyên
  int exchange = *pnum1;
  *pnum1 = *pnum2;
  *pnum2 = exchange;
  printf("Sau hoán đổi: %d và %d\n", *pnum1, *pnum2);
  
  return 0;
}