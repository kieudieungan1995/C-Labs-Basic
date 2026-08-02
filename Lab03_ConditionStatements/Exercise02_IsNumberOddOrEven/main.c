/*
*Author: Kieu Dieu N
* Date created: 26/06/2026
* Date modified:
* Purpose: Kiểm tra số chẵn hay số lẻ
*/
#include<stdio.h>

int main () {
  int a;

  //Nhập số nguyên
  printf("Nhập số nguyên: ");
  scanf("%d", &a);

  //Kiểm tra chẵn hay lẻ
  if(a % 2 == 0)
    printf("%d là số chẵn\n", a);
  else
    printf("%d là số lẻ\n", a);

  return 0;
}