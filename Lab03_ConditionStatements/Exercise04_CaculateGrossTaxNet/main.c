// // Cách 1
// #include<stdio.h>

// int main() {
//   double hours;
//   double gross;
//   double net;
//   double tax;

//   //Nhập số giờ làm
//   printf("Nhập số giờ làm việc: ");
//   scanf("%lf", &hours);

//   //Tính lương gross
//   if (hours > 40) {
//     gross = 40 * 12 + (hours - 40) * 12 * 1.5;
//     printf("Lương gross: %lf\n", gross);
//   }
//   else {
//     gross = hours * 12;
//     printf("Lương gross: %lf\n", gross);
//   }

//   //Tính thuế
//   if (gross <= 300) {
//     tax = gross / 100 * 15;
//     printf("Thuế: %lf\n", tax);
//   }
//   else if (gross > 300 && gross <= 450) {
//     tax = gross / 100 * 20;
//     printf("Thuế: %lf\n", tax);
//   }
//   else {
//     tax = gross / 100 * 25;
//     printf("Thuế: %lf\n", tax);
//   }

//   //Tính lương lương net
//   net = gross - tax;
//   printf("Lương net: %lf\n", net);

//   return 0;
// }

// Cách 2
#include<stdio.h>
//Tạo các macro 
#define PAYRATE 12.00 //12.00$ / hour
#define TAXRATE_300 0.15 //tax 15% if gross <= 300
#define TAXRATE_450 0.20 //tax 20% if gross <=450 && > 300
#define TAXRATE_REST 0.25 //tax 25% if gross > 450
#define OVERTIME 40 //hour

int main() {
  //Khai báo biến
  unsigned int hours;
  double gross;
  double net;
  double tax;

  //Nhập số giờ làm
  printf("Nhập số giờ làm việc: ");
  scanf("%u", &hours);

  //Tính gross
  if (hours > OVERTIME) {
    gross = PAYRATE * OVERTIME + PAYRATE * 1.5 * (hours - OVERTIME);
    printf("Gross: %lf\n", gross);
  }
  else {
    gross = PAYRATE * hours;
    printf("Gross: %lf\n", gross);
  }

  //Tính tax
  if (gross <= 300) {
    tax = TAXRATE_300 * gross;
    printf("Tax: %lf\n", tax);
  }
  else if (gross > 300 && gross <=450) {
    tax = TAXRATE_450 * gross;
    printf("Tax: %lf\n", tax);
  }
  else {
    tax = TAXRATE_REST * gross;
    printf("Tax: %lf\n", tax);
  }

  //Tính net
  net = gross - tax;
  printf("Net: %lf\n", net);

  return 0;
}