/*
* Author: Kieu Dieu N
* Date created: 06/07/2026
* Purpose: Tạo các hàm xử lý chuỗi
*/
#include<stdio.h>
#include<string.h>
#include<stdbool.h>

//Hàm tính độ dài chuỗi
int str_len(char *str) {
  int length = 0;
  int i = 0;
  while(str[i] != '\0') {
    ++length;
    ++i;
  }
  return length;
}
//Hàm nối 2 chuỗi
void str_cat(char *str, char *str1, char *str2) {
  //lặp chuỗi str đến kí tự null
  int i = 0;
  while(str[i] != '\0'){
    ++i;
  }
  //nối str1 vào str
  int j = 0;
  while(str1[j] != '\0'){
    str[i] = str1[j];
    ++i;
    ++j;
  }
  //nối str2 vào str
  int k = 0;
  while(str2[k] !='\0'){
    str[i] = str2[k];
    ++i;
    ++k;
  }
  //thêm kí tự null vào cuối chuỗi
  str[i] = '\0';
}

//Hàm so sánh 2 chuỗi
int str_cmp(char *str1, char *str2) {
  int i = 0;
  //lặp từng kí tự khi 2 kí tự bằng nhau
  while(str1[i] == str2[i]) {
    //khi 2 kí tự bằng '\0' thì 2 chuỗi bằng nhau
    if(str1[i] == '\0'){
      return 0;
    }
    i++;
  }
  if(str1[i] < str2[i]){
    return -1;
  } else {
    return 1;
  }
}

//
int main() {

  return 0;
}