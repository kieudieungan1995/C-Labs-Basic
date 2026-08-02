/* 
*Author: kieu dieu n
*Date created: 6/7/2026
*Date modified:
*Tìm kiếm chuỗi
*/
#include<stdio.h>
#include<string.h>

//Hàm kiểm tra chuỗi con có trong chuỗi đã cho không
int checkStr(char *str1, char *str2) {
  //lặp qua từng phần tử trong mảng str1
  for(int i = 0; str1[i] != '\0'; i++) {
    int j = 0;
    //tại vị tri đó lặp qua từng phần tử trong mảng str2 và so sánh xem các kí tự có bằng ko
    while(str2[j] != '\0'){
      if(str2[j] == str1[j + i]) {
        j++;
      } else {
        break;
      }
    }
    //lặp đến hết str2
    if(str2[j] == '\0'){
      return 1;
    }
  }
  return 0;
}
int main() {
  char str1[80], str2[20];
  //nhập vào 2 chuỗi
  scanf("%s", str1);
  scanf("%s", str2);
  //tìm kích thước của 2 chuỗi
  int count1 = 0, count2 = 0;
  int i = 0, j = 0;
  while(str1[i] != '\0'){
    count1++;
    i++;
  }
  while(str2[j] != '\0'){
    count2++;
    j++;
  }
  //kiểm tra chuỗi con có size lớn hơn chuỗi đã cho không
  //nếu có in ra không xét
  if(count2 > count1){
    printf("Không xét trường hợp chuỗi con có kích thước lớn hơn chuỗi đã cho\n");
  } else {
    if(checkStr(str1, str2) == 1) {
      printf("Chuỗi con xuất hiện trong chuỗi đã cho\n");
    } else{
      printf("Chuỗi con không xuất hiện trong chuỗi đã cho\n");
    }
  }
  return 0;
}