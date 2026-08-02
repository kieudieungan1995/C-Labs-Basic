/* 
*Author: Kieu Dieu N
*Date created: 13/7/2026
*Date modified:
*Thực hành với files: viết chương trình đổi tên và xóa file từ ổ đĩa
*/
#include<stdio.h>

int main(){
  char oldName[100];
  char newName[100];
  char buffer[100];
   //đổi tên file
  printf("Nhap ten file can doi: ");
  scanf("%s", oldName);
  printf("Nhap ten file moi: ");
  scanf("%s", newName);
  int re = rename(oldName, newName);
  if(re == 0){
    printf("File renamed successfully.\n");
  } else {
    printf("Failed to rename file.\n");
  }
  //xóa file
  printf("Nhap ten file can xoa: ");
  scanf("%s", buffer);
  int rem = remove(buffer);
  if(rem == 0) {
    printf("File removed successfully.\n");
  } else {
    printf("Failed to remove.\n");
  }
  return 0;
}