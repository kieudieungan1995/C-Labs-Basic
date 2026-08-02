/* 
*Author: Kieu Dieu N
*Date created: 7/7/2026
*Date modified:
*Tính tổng 2 số bằng con trỏ
*/
#include<stdio.h>
int main() {
  //khai báo 2 số nguyên
  int num1 = 0;
  int num2 = 0;
  //khai báo 2 biến con trỏ kiểu int trỏ tới 2 biến trên
  int *pnum1 = &num1;
  int *pnum2 = &num2;
  //nhập vào 2 số nguyên
  printf("Nhập vào số nguyên thứ nhất: ");
  scanf("%d", pnum1);
  printf("Nhập vào số nguyên thứ hai: ");
  scanf("%d", pnum2);
  //tính tổng 2 số nguyên
  printf("Tổng 2 số: %d\n", *pnum1 + *pnum2);
  
  return 0;
}