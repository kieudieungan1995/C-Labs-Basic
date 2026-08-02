/*
* Author: Kieu Dieu N
* Date created: 30/06/2026
* Purpose: Tìm số chẵn
*/
#include<stdio.h>

int main() {
  int n;
  //Nhập n
  scanf("%d", &n);

  //In ra các số chẵn từ 1 đến n
  int i = 1;
  while(i <= n) {
    if(i % 2 == 0) {
      printf("%d \n", i);
    }
    i++;
  }

  return 0;
}