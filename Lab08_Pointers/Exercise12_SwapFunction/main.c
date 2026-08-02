/* 
*Author: Kieu Dieu N
*Date created: 8/7/2026
*Date modified:
*Tạo hàm hoán đổi 2 số dùng con trỏ
*/
#include<stdio.h>
#include<string.h>

//Viết hàm hoán đổi 2 số
void temp(int *x, int *y){
  int exchange = *x;
  *x = *y;
  *y = exchange;
}
int main() {
  //khởi tạo biến
  int num1 = 10;
  printf("So thu nhat: %d\n", num1);
  int num2 = 20;
  printf("So thu hai: %d\n", num2);
  //khởi tạo 2 biến con trỏ trỏ tới 2 biến trên
  int *ptr1 = &num1;
  int *ptr2 = &num2;
  //gọi hàm hoán đổi 2 số
  temp(ptr1, ptr2);
  printf("Sau hoan doi so thu nhat la: %d\n", *ptr1);
  printf("Sau hoan doi so thu hai la: %d\n", *ptr2);
  return 0;
}