/* 
*Author: Kieu Dieu N
*Date created: 8/7/2026
*Date modified:
*Hoán đổi 2 mảng bằng con trỏ
*/
#include<stdio.h>
#include<string.h>

int main(){
  //khai báo 2 mảng
  char str1[6] = "Hello";
  printf("chuoi thu nhat: %s\n", str1);
  char str2[3] = "Hi";
  printf("chuoi thu hai: %s\n", str2);
  //khai báo 2 con trỏ trỏ đến 2 mảng
  char *ptr1 = str1;
  char *ptr2 = str2;
  //hoán đổi 2 mảng cho nhau
  //lặp các địa chỉ trong hai mảng cho đến khi một mảng gặp null
  while((*ptr2 != '\0') && (*ptr1 != '\0')) {
    //hoán vị 2 kí tự cho nhau
    char exchange = *ptr2;
    *ptr2 = *ptr1;
    *ptr1 = exchange;
    //cộng 1 vào 2 con trỏ để lặp địa chỉ tiếp theo
    ++ptr1; ++ptr2;
  }
  //đưa 2 con trỏ trỏ về kí tự đầu tiên
  ptr1 = str1;
  ptr2 = str2;
  //in kết quả
  printf("chuoi thu nhat sau hoan doi: %s\n", str1);
  printf("chuoi thu nhat sau hoan doi: %s\n", str2);
  return 0;
}