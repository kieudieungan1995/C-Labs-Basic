/*
* Author: Kieu Dieu N
* Date created: 25/06/2026
* Date modified: 
* Purpose: Tìm chu vi và diện tích hình chữ nhật 
*/
#include<stdio.h>

int main() {
  float chieuRong = 5.888888;
  float chieuDai = 2.77779;
  double chuVi = (chieuRong + chieuDai) * 2;
  double dienTich = chieuRong * chieuDai;

  printf("Chu vi cua hinh chu nhat co chieu dai %f và chieu rong %f là %0.2f\n", chieuDai, chieuRong, chuVi);
  printf("Dien tich cua hinh chu nhat co chieu dai %f và chieu rong %f là %0.2f\n", chieuDai, chieuRong, dienTich);

  return 0;
}