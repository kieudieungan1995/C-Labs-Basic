/* 
*Author: Kieu Dieu N
*Date created: 12/7/2026
*Date modified:
*Thực hành với structures: sử dụng cấu trúc để tính toán
*/
#include<stdio.h>
#include<stdlib.h>
//khai báo kiểu cấu trúc distance
typedef struct distance {
  int feet;
  int inch;
} distance_t;
//viết hàm tính tổng 2 khoảng cách và hiển thị
void addDistance(distance_t dst1, distance_t dst2) {
  distance_t sum = {dst1.feet + dst2.feet, dst1.inch + dst2.inch};
  printf("Tong cua hai khoang cach la: %d %d\n", sum.feet, sum.inch);
}
//viết hàm main
int main() {
  //khởi tạo 2 biến kiểu cấu trúc distance
  distance_t dst1 = {10, 20};
  distance_t dst2 = {30, 40};
  //gọi hàm tính tổng 2 khoảng cách
  addDistance(dst1, dst2);
  
  return 0;
}