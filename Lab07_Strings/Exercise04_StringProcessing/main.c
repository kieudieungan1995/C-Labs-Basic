/* 
*Author: kieu dieu n
*Date created: 6/7/2026
*Date modified:
*Xử lí chuỗi
*/
#include<stdio.h>
#include<string.h>
//Hàm tìm và loại bỏ các kí tự khác số và chữ
char *newStr(char str[100]){
  int i = 0;
  while(str[i] != '\0'){
    if((str[i] >= 'A' && str[i] <= 'Z') || (str[i] >= 'a' && str[i] <= 'z') ||
    (str[i] >= 0 && str[i] <=9)) {
      printf("%c", str[i]);
    }
    ++i;
  }
  if(str[i] == '\0'){
    printf("\n");
  }
  return str;
}
//Hàm main
int main() {
  char str[100];
  //nhập chuỗi
  scanf("%s", str);
  //gọi hàm newStr
  newStr(str);
  return 0;
}