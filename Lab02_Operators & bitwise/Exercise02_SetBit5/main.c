/*
*Author: Kieu Dieu N
* Date created: 25/06/2026
* Date modified:
* Purpose: Đặt bit thứ 5 thành giá trị 1
*/
#include<stdio.h>

int main(){
  int x;
  //Nhập số nguyên
  scanf("%d", &x);
  //dùng phép toán | để kết hợp bits của số 25 và bits của số 1 sau khi dịch sang trái 4 lần
  x = x | (1 << 4); //x |= (1 << 4);
  printf("%d\n", x);

  return 0;
}