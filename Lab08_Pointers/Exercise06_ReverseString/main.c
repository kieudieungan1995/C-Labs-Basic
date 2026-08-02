/* 
*Author: Kieu Dieu N
*Date created: 8/7/2026
*Date modified:
*Hiển thị chuỗi theo thứ tự ngược bằng con trỏ
*/
#include<stdio.h>
#include<string.h>

void reverse_s(char *s, int n){
  //khởi tạo biến con trỏ trỏ đến địa chỉ cuối chuỗi
  char *charEnd = s + n - 1;
  //lặp từng kí tự
  while(s < charEnd){
    //hoán vị cho nhau
    char temp = *s; 
    *s = *charEnd;
    *charEnd = temp;
    //tăng con trỏ phía bên trái và giảm con trỏ phía bên phải
    ++s; --charEnd;
  }
  return;
}

int main(){
  //nhập chuỗi
  char s[100];
  scanf("%s", s);
  //tình độ dài chuỗi 
  int count = strlen(s);
  //gọi hàm reverse_s truyền vào địa chỉ của chuỗi và độ dài chuỗi
  reverse_s(s, count);
  //hiển thị chuỗi theo thứ tự ngược
  printf("%s\n", s);
  return 0;
}