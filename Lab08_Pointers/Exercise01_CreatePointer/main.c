/* 
*Author: Kieu Dieu N
*Date created: 7/7/2026
*Date modified:
*Khai báo và tạo con trỏ
*/

#include<stdio.h>
int main() {
  //khởi tạo 3 biến
  char x = 0;
  int y = 1;
  float z = 3.0;

  //khởi tạo 3 biến con trỏ trỏ tới 3 biến trên
  char *pc = &x;
  int *pi = &y;
  float *pf = &z;

  //hiên trị địa chỉ con trỏ, giá trị và địa chỉ con trỏ trỏ tới
  printf("address of pointer pc: %p, value of pointer pc point to: %d, address pointer pc point to: %p\n", &pc, *pc, pc );
  printf("address of pointer pi: %p, value of pointer pi point to: %d, address pointer pi point to: %p\n", &pi, *pi, pi );
  printf("address of pointer pf: %p, value of pointer pfpoint to: %f, address pointer pf point to: %p\n", &pf, *pf, pf );

  return 0;
}