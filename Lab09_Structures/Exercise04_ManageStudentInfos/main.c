/* 
*Author: Kieu Dieu N
*Date created: 12/7/2026
*Date modified:
*Thực hành với structures: viết chương trình quản lý học sinh trong một lớp
*/
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<stdbool.h>
//khai báo cấu trúc học sinh
struct hocsinh {
  char hoten[25];
  int tuoi;
  char diachi[128];
  float gpa;
};
//viết hàm nhập thông tin học sinh
void nhapThongTin(struct hocsinh *p) {
  printf("Nhap ho ten hoc sinh: \n");
  scanf("%s", p->hoten);
  printf("Nhap tuoi: \n");
  scanf("%d", &p->tuoi);
  printf("Nhap dia chi: \n");
  scanf("%s", p->diachi);
  printf("Nhap GPA: \n");
  scanf("%f", &p->gpa);
}
//viết hàm tìm thông tin học sinh
bool timThongTin(struct hocsinh *p, char tenCanTim[]) {
  if(strcmp(tenCanTim, p->hoten) == 0){
    printf("Ho ten: %s\n", p->hoten);
    printf("Tuoi: %d\n", p->tuoi);
    printf("Dia chi: %s\n", p->diachi);
    printf("GPA: %f\n", p->gpa);
    return true;
  } 
  return false;
}
//viết hàm main
int main(){
  struct hocsinh info[1000]; //khai báo biến kiểu cấu trúc
  int num; //khai báo biến là số lựa chọn
  int count = 0; //số học sinh 

  //tạo và hiển thị 3 lựa chọn
  while(1){
    printf("Hay lua chon\n");
    printf("1. Nhap thong tin hoc sinh:\n");
    printf("2. Tim kiem hoc sinh\n");
    printf("3. Thoat\n");
    scanf("%d", &num);
    printf("\n------------------------------\n");
    //lựa chọn nhập thông tin
    if(num == 1) {
      //nhập tiếp từ danh sách học sinh, nhập -1 nếu muốn dừng
      for(int i = count; i < 1000; i++) {
        nhapThongTin(&info[i]);
        if(strcmp(info[i].hoten, "-1") == 0) {
          break;
        }
        count++;
      }
    } 
    //lựa chọn tìm thông tin
    else if(num == 2) {
      //nhập vào tên học sinh để tìm kiếm
      char hoten_TimKiem[25];
      printf("Nhap ten hoc sinh de tim kiem: ");
      scanf("%s", hoten_TimKiem);
      //vòng lặp kiểm tra tên học sinh có tồn tại không
      bool check = false;
      for(int i = 0; i < count; i++){
        //nếu có tên thì in kết quả
        if(timThongTin(&info[i], hoten_TimKiem)){
          check = true;
          break;
        }
      }
      //nếu không có tên thì in ra không tìm thấy
      if(check == false){
        printf("Khong tim thay hoc sinh!\n");
      }
    } 
    //lựa chọn thoát chương trình
    else {
      break;
    }
  }
  return 0;
}