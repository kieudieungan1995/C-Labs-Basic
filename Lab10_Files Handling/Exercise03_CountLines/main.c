/* 
*Author: Kieu Dieu N
*Date created: 13/7/2026
*Date modified:
*Thực hành với files: viết chương trình đếm số dòng trong file test.txt
*/
#include<stdio.h>
#include<string.h>
#define FILENAME "test.txt"
#define max 10000
int main() {
  //khai báo biến
  FILE *pf = NULL;
  char str[max];
  int linesCount = 0;
  int c;
  //mở file test.txt
  pf = fopen(FILENAME, "r");
  if(pf == NULL) {
    printf("Error opening file.\n");
    return -1;
  }
  //đếm số kí tự '\n'
  while((c = fgetc(pf)) != EOF) {
    if(c == '\n') {
      ++linesCount;
    }
  }
  //đọc các chuỗi trong file mỗi lần đọc được một chuỗi là một dòng
  // while(fgets(str, max, p) != NULL){
  //   ++linesCount;
  // }
  //hiển thị số dòng theo số kí tự '\n', thêm 1 do dòng cuối không có '\n'
  printf("Number of lines: %d\n", ++linesCount);
  //đóng file
  fclose(pf);
  pf = NULL;
  return 0;
}
