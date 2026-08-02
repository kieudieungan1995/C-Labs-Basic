/* 
*Author: Kieu Dieu N
*Date created: 13/7/2026
*Date modified:
*Thực hành với files: viết chương trình nối dữ liệu hai file và lưu vào một file
*/
#include<stdio.h>
#include<string.h>
#define FILENAME1 "text1.txt"
#define FILENAME2 "text2.txt"
#define FILENAME3 "text3.txt"
#define max 10000
int main() {
  //khai báo các biến con trỏ tới 3 file
  FILE *pf1 = NULL;
  FILE *pf2 = NULL;
  FILE *pf3 = NULL;
  //khai báo 3 chuỗi 
  char str1[max];
  char str2[max];
  char result[20000] = "";
  int first =1;
  //Mở 2 file ở chế độ đọc
  pf1 = fopen(FILENAME1, "r");
  pf2 = fopen(FILENAME2, "r");
  //kiểm tra nếu không mở thành công thì in ra lỗi và thoát hàm
  if(pf1 == NULL || pf2 == NULL) {
    printf("Error");
    return -1;
  }
  //đọc các dòng từ file text1.txt và lưu vào biến str1
  while(fgets(str1, sizeof(str1), pf1) != NULL) {
    if(first) {
      //copy dòng đầu tiên sang chuỗi result
      strcpy(result, str1);
      first = 0;
    } else {
      //nối các dòng tiếp theo sang chuỗi result
      strcat(result, str1);
    }
  }
  //Đọc dl từ file text2.txt và lưu vào biến str2
  while(fgets(str2, sizeof(str2), pf2) != NULL) {
    //nối các dòng sang chuỗi result
    strcat(result, str2);
  }
  //
  //Ghi dữ liệu từ result vào file text3.txt
  pf3 = fopen(FILENAME3, "w");
  if(pf3 == NULL){
    printf("Error opening files\n");
    return -1;
  }
  fputs(result, pf3);

  //đóng file
  fclose(pf1);
  fclose(pf2);
  fclose(pf3);
  pf1 = NULL;
  pf2 = NULL;
  pf3 = NULL;

  return 0;
}