/*
*Author: Kieu Dieu N
* Date created: 26/06/2026
* Date modified:
* Purpose: Kiểm tra 2 số bằng nhau
*/
#include<stdio.h>

int main() {
  float a, b;

  //Nhập 2 số thực a, b
  printf("Nhập 2 số thực: ");
  scanf("%f %f", &a, &b);

  //Kiểm tra 2 số có phải số nguyên không
  if ((a == (int)a) && (b == (int)b))
    printf("%f và %f là số nguyên\n", a, b);
  else
    printf("%f và %f không là số nguyên\n", a, b);

  //So sánh 2 số
  if (a > b) 
    printf("a lớn hơn b\n");
  else if (a < b)
    printf("a nhỏ hơn b\n");
  else
    printf("a bằng b\n");

  return 0;

}