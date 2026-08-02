/* 
*Author: Kieu Dieu N
*Date created: 8/7/2026
*Date modified:
*Kiểm tra 2 chuỗi bằng con trỏ
*/
#include<stdio.h>
#include<string.h>
#include<stdbool.h>

//Tạo hàm kiểm tra hai chuỗi có bằng nhau không
bool check_strings(char *str1, char *str2){
  //lặp khi 2 kí tự ở 2 chuỗi bằng nhau
  while(*str1 == *str2){
    //nếu lặp đến '\0' thì 2 chuỗi bằng nhau
    if(*str1 == '\0'){
      return true;
    }
    //thêm 1 vào 2 biến con trỏ để lặp tiếp
    str1++, str2++;
  }
  //nếu 2 kí tự khác nhau thì trả về false
  return false;
}

int main(){
  //nhập chuỗi
  char s1[100];
  char s2[100];
  printf("Nhap chuoi thu nhat: \n");
  scanf("%s", s1);
  printf("Nhap chuoi thu hai: \n");
  scanf("%s", s2);
  //gọi hàm kiểm tra 2 chuỗi và in kết quả
  if(check_strings(s1, s2)) {
    printf("Hai chuoi bang nhau\n");
  } else {
    printf("Hai chuoi khac nhau\n");
  }
  return 0;
}