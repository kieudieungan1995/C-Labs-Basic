/*
* Author: Kieu Dieu N
* Date created: 01/07/2026
* Purpose: Viết chương trình thời tiết đơn giản
*/
#include<stdio.h>
#define YEARS 5
#define MONTHS 12

int main() {
  //Tạo 1 mảng 2 chiều với các giá trị là lượng mưa theo tháng từ 2011 đến 2015.
  float rain[YEARS][MONTHS] = {
    {4.3, 4.3, 4.3, 3.0, 2.0, 1.2, 0.2, 0.2, 0.4, 2.4, 3.5, 4.6},
    {8.5, 8.2, 1.2, 1.6, 2.4, 0.0, 5.2, 0.9, 0.3, 0.9, 1.4, 7.3},
    {9.1, 8.5, 6.7, 4.3, 2.1, 0.8, 0.2, 0.2, 1.1, 2.3, 6.1, 8.4},
    {7.2, 9.9, 8.4, 3.3, 1.2, 0.8, 0.4, 0.0, 0.6, 1.7, 4.3, 6.2},
    {7.6, 5.6, 3.8, 2.8, 3.8, 0.2, 0.0, 0.0, 0.0, 2.3, 2.6, 5.2}
  };
  
  //Dùng vòng lặp for để hiển thị lượng mưa theo năm
  for(int year = 0; year < YEARS; year++) {
    //khởi tạo biến lưu tổng lượng mưa của từng năm
    float total = 0;

    for(int month = 0; month < MONTHS; month++) {
      total += rain[year][month];
    }

    printf("%d %.1f\n", 2011 + year, total);
  }

  //Dùng vòng lặp để hiển thị lượng mưa tb mỗi tháng
  for(int month = 0; month < MONTHS; month++){
    //khởi tạo biến lưu tổng lượng mưa của từng tháng
    float total_rain_M = 0;

    for(int year = 0; year < YEARS; year++) {
      total_rain_M += rain[year][month];
    }

    printf("%d %.1f\n", month + 1, total_rain_M / YEARS);
  }
  return 0;
}