/*
* Author: Kieu Dieu N
* Date created: 30/06/2026
* Purpose: Đoán số
*/
//Dùng vòng lặp do..while
// #include<stdio.h>

// int main() {
//   int n = 10;
//   int guess;

//   //Nhập số và kiểm tra
//   do {
//     printf("Nhập số: ");
//     scanf("%d", &guess);
//     //Nếu nhập đúng 
//     if (guess == n) {
//       printf("Đoán Đúng \n");
//       break;
//     }
//   }while(guess != n);

//   return 0;
// }

//Dùng vòng lặp while
#include<stdio.h>

int main() {
  int a = 65; 
  int b;
  //Gợi ý
  printf("So can doan la so co 2 chu so: ");
  scanf("%d", &b);
  //Kiểm tra số nếu sai thì báo nhập lại nhiều lần
  while(a != b) {
    printf("Doan sai, nhap lai so: ");
    scanf("%d", &b);
  }
  //Nếu đúng nhập thông báo chúc mừng
  printf("Chuc mung, ban da doan dung!\n");

  return 0;
}
