/*
*Author: Kieu Dieu N
* Date created: 26/06/2026
* Date modified:
* Purpose: Tính tiền lương cho nhân viên
*/
#include<stdio.h>

int main() {
  int id;
  double hours;
  double salaryPerhour;

  //Nhập dữ liệu
  printf("ID: ");
  scanf("%d", &id);
  
  printf("Hours: ");
  scanf("%lf", &hours);
  
  printf("Salary per hour: ");
  scanf("%lf", &salaryPerhour);
  
  //Tính lương của nhân viên theo tháng
  double salaryOfmonth = hours * salaryPerhour;

  //In ra màn hình
  printf("ID: %d, Salary of month: %lf\n", id, salaryOfmonth);
  return 0;
}