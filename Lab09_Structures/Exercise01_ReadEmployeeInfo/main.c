/* 
*Author: Kieu Dieu N
*Date created: 12/7/2026
*Date modified:
*Thực hành với structures: thông tin nhân viên
*/
#include<stdio.h>
#include<stdlib.h>
//tạo kiểu cấu trúc nhân viên
struct employee {
  char name[100];
  char id[20];
  float salary;
};
void readInfo(struct employee *i){
  printf("Nhap ten: \n");
  scanf("%s", i->name);
  printf("Nhap id: \n");
  scanf("%s", i->id);
  printf("Nhap tien luong: \n");
  scanf("%f", &i->salary);
}
void printInfo(struct employee *i){
  printf("Ten nhan vien: %s\n", i->name);
  printf("Id: %s\n", i->id);
  printf("Tien luong: %f\n", i->salary);
}
int main(){
  struct employee *info = malloc(sizeof(struct employee));
  readInfo(info);
  printInfo(info);
  return 0;
}
