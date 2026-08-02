/* 
*Author: Kieu Dieu N
*Date created: 7/7/2026
*Date modified:
*Sử dụng con trỏ để thay đổi giá trị của biến
*/
#include<stdio.h>

int main() {
  //khởi tạo biến kiểu int
  int num = 10;
  //khởi tạo biến con trỏ 
  int *pnum = &num;
  //thay đổi giá trị của biến bằng con trỏ
  *pnum = 15;

  printf("%d", num);

  return 0;
}