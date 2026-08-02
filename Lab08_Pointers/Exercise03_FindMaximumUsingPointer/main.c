/* 
*Author: Kieu Dieu N
*Date created: 7/7/2026
*Date modified:
*Tìm số lớn nhất bằng con trỏ
*/
#include<stdio.h>
int main() {
  //khởi tạo 2 biến kiểu số nguyên
  int num1 = 10;
  int num2 = 15;
  //khởi tạo 2 biến con trỏ trỏ tới 2 biến
  int *pnum1 = &num1;
  int *pnum2 = &num2;
  //tìm số lớn nhất giữa 2 số nguyên 
  if(*pnum1 > *pnum2) {
    printf("So %d lớn hơn %d\n", *pnum1, *pnum2);
  } else if(*pnum1 < *pnum2) {
    printf("So %d lớn hơn %d\n", *pnum2, *pnum1);
  } else {
    printf("So %d bằng %d\n", *pnum1, *pnum2);
  }
  return 0;
}