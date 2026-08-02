/* 
*Author: Kieu Dieu N
*Date created: 12/7/2026
*Date modified:
*Thực hành với structures: bổ sung thêm thông tin nhân viên
*/
#include<stdio.h>
#include<stdlib.h>
//khai báo kiểu cấu trúc ngày sinh
struct dob {
    unsigned char day;
    unsigned char month;
    unsigned short year;
  };
//khai báo kiểu cấu trúc nhân viên
struct employee {
  char name[100];
  struct dob ns;
  char id[20];
  float salary;

};
//viết hàm đọc thông tin
void readInfo(struct employee *i){
  printf("Nhap ten: \n");
  scanf("%s", i->name);
  //nhập ngày thang năm sinh
  printf("Nhap ngay sinh: \n");
  scanf("%hhu", &i->ns.day);
  printf("Nhap thang sinh: \n");
  scanf("%hhu", &i->ns.month);
  printf("Nhap nam sinh: \n");
  scanf("%hu", &i->ns.year);
  
  printf("Nhap id: \n");
  scanf("%s", i->id);
  printf("Nhap tien luong: \n");
  scanf("%f", &i->salary);
}
//viết hàm hiển thị thông tin
void printInfo(struct employee *i){
  printf("Ten nhan vien: %s\n", i->name);
  //hiển thị ngày tháng năm sinh
  printf("Ngay sinh: %2u/%2u/%4u\n", i->ns.day, i->ns.month, i->ns.year);

  printf("Id: %s\n", i->id);
  printf("Tien luong: %f\n", i->salary);
}
int main(){
  struct employee *info = malloc(sizeof(struct employee));
  readInfo(info);
  printInfo(info);
  return 0;
}
