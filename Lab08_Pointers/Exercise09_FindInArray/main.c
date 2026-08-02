/* 
*Author: Kieu Dieu N
*Date created: 8/7/2026
*Date modified:
*Tìm phần tử trong mảng bằng con trỏ
*/
#include<stdio.h>
#include<string.h>
#include<stdbool.h>

//Tạo hàm tìm phần tử trong mảng
bool search(int *x, int *y, int n) {
  //tạo biến con trỏ trỏ vào phần tử đầu tiên
  int *start = x;
  //lặp địa chỉ của từng phần tử 
  while(x < start + n) {
    //nếu phần tử cần tìm bằng phần tử đang lặp thì trả về true
    if(*y == *x) {
      return true;
    }
    //lặp địa chỉ tiếp theo
    ++x;
  }
  return false;
}

int main(){
  //khởi tạo mảng và nhập các phần tử
  int arr[5];
  printf("Nhap cac phan tu: \n");
  for(int i = 0; i < 5; i++) {
    scanf("%d", &arr[i]);
  }
  //khởi tạo biến chứa phần tử cần tìm và nhập vào phần tử 
  int num;
  printf("Phan tu tim kiem: \n");
  scanf("%d", &num);
  //gọi hàm tìm kiếm và in kết quả
  if(search(arr, &num, 5) == true) {
    printf("Tim thay\n");
  } else {
    printf("Khong tim thay\n");
  }
  
  return 0;
}