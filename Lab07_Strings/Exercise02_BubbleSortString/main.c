/*
* Author: Kieu Dieu N
* Date created: 06/07/2026
* Purpose: Xắp xếp các chuỗi dùng thuật toán sủi bọt
*/
#include<stdio.h>
#include<string.h>
//Hàm sắp sễp các chuỗi theo thứ tự abc 
void order_Strings(char str[][50], int n) { //đối số là mảng 2 chiều và số chuỗi
  for(int i = 0; i < n ; i++) {
    for(int j = 0; j < n - i - 1; j++) { //lặp từng cặp chuỗi kề nhau để so sánh
      if(strcmp(str[j + 1], str[j]) < 0) { // nếu chuỗi sau bé hơn chuỗi đang lặp thì hoán vị hai chuỗi
        char temp[50];
        strcpy(temp, str[j + 1]);
        strcpy(str[j + 1], str[j]);
        strcpy(str[j], temp);
      }
    }
  }
}

int main() {
  //khai báo các biến
  int n, i; //số lượng chuỗi và chỉ mục
  char name[25][50], temp[25]; //mảng lưu các chuỗi
  //nhập vào số lượng chuỗi
  printf("So chuoi: ");
  scanf("%d%*c", &n);
  //nhập vào các chuỗi kí tự
  printf("Nhap cac chuoi: \n");
  for(i = 0; i < n; i++) {
    fgets(name[i], sizeof(name[i]), stdin);
  }
  //sắp xếp các chuối theo thứ tự abc
  order_Strings(name, n);
  for(i = 0; i < n; i++) {
    printf("%s", name[i]);
  }

  return 0;
}