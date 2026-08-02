/* 
*Author: Kieu Dieu N
*Date created: 13/7/2026
*Date modified:
*Thực hành với files: viết chương trình tạo và lưu trữ thông tin trong file test.txt
*/
#include<stdio.h>
#define FILENAME "test.txt"
int main() {
  //khai báo biến
  FILE *pf = NULL;
  char str[100];
  //mở file test.txt
  pf = fopen(FILENAME, "w");
  if(pf == NULL) {
    printf("Error opening file.\n");
    return -1;
  }
  //nhập dữ liệu vào và lưu vào biến
  printf("Nhap chuoi: ");
  scanf("%99s", str);
  //ghi dữ liệu vào file
  fprintf(pf, "%s\n", str);
  //đòng file
  fclose(pf);
  pf = NULL;
  return 0;
}
