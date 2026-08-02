/* 
*Author: Kieu Dieu N
*Date created: 8/7/2026
*Date modified:
*Tạo hàm tính tổng 2 số dùng con trỏ
*/
#include<stdio.h>
#include<string.h>

//Viết hàm tính tổng 2 số
int sum(int *x, int *y){
  int result = *x + *y;
  return result;
}
int main() {
  //khởi tạo biến
  int num1 = 10;
  int num2 = 20;
  //khởi tạo 2 biến con trỏ trỏ tới biến chứa số cần công
  int *ptr1 = &num1;
  int *ptr2 = &num2;
  //gọi hàm tính tổng 2 số
  printf("Tong 2 so la: %d\n", sum(ptr1, ptr2));
  return 0;
}