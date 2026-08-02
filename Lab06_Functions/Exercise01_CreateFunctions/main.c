/*
* Author: Kieu Dieu N
* Date created: 02/07/2026
* Purpose: Luyện tập tạo hàm
*/
#include<stdio.h>
#include<math.h>

//Khai báo các hàm 
unsigned int ucLonNhat(unsigned int a, unsigned int b);
float gtTuyetDoi(float a);
long long int giaiThua(int n);
double khoangCach(double Ax, double Ay, double Bx, double By);

//Tính ước chung lớn nhất của 2 số nguyên dương
unsigned int ucLonNhat(unsigned int a, unsigned int b) {
  while(a * b !=0) {
    if(a > b) {
      a = a % b;
    } else {
      b = b % a; 
    }
  }
  return a + b;
}

//Tính giá trị tuyệt đối của 1 số
float gtTuyetDoi(float a) {
  if(a >= 0) {
    return a;
  } else {
    return -a;
  }
} 

//Tính n!
long long int giaiThua(int n) {
  long long int multiple = 1;
  for(int i = 1; i <= n; i++) {
    multiple *= i;
  }
  return multiple;
}

//Tính khoảng cách 2 điểm A, B trong ko gian Oxy
double khoangCach(double Ax, double Ay, double Bx, double By) {
  double distance = sqrt((Bx - Ax)*(Bx - Ax) + (By - Ay)*(By - Ay));
  return distance;
}

int main() {
  printf("%u\n", ucLonNhat(18, 12));
  printf("%f\n", gtTuyetDoi(-9.999));
  printf("%lld\n", giaiThua(100));
  printf("%lf\n", khoangCach(2.3, 5.6, 1.9, 6.7));

  return 0;
}