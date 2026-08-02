/* 
*Author: Kieu Dieu N
*Date created: 13/7/2026
*Date modified:
*Thực hành với files: viết chương trình đọc và hiển thị thông tin trong file test.txt
*/
#include<stdio.h>
#define FILENAME "test.txt"
#define max 10000
int main() {
  //khai báo biến
  FILE *pf = NULL;
  char str[max];
  //mở file test.txt
  pf = fopen(FILENAME, "r");
  if(pf == NULL) {
    printf("Error opening file.\n");
    return -1;
  }
  //đọc dữ liệu từ file và hiển thị
  while((fgets(str, max, pf)) != NULL) {
    printf("%s\n", str);
  }
  //đóng file
  fclose(pf);
  pf = NULL;
  return 0;
}
