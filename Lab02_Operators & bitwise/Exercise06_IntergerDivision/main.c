/*
*Author: Kieu Dieu N
* Date created: 26/06/2026
* Date modified:
* Purpose: Chia 2 số nguyên
*/
#include<stdio.h>
int main() {
  int x, y;

  //Nhập 2 số nguyên
  scanf("%d %d", &x, &y);
  //Chia 2 số
  double chia = (double)x / y;
  //Hiển thị kết quả phép chia 2 số
  printf("%lf\n", chia);

  return 0;
}