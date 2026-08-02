/* 
*Author: Kieu Dieu N
*Date created: 8/7/2026
*Date modified:
*Tìm số lớn nhất trong mảng bằng con trỏ
*/
#include<stdio.h>
#include<string.h>
#include<stdbool.h>

//Tạo hàm tìm số lớn nhất trong mảng
int find_Max(int *arr, int n){
  //tạo biến con trỏ tới phần tử đầu của mảng
  int *p = arr;
  //giả định phần tử đầu tiên lớn nhất và lưu vào một biến
  int max_num = *arr;
  //lặp các phần tử trong mảng và so sánh với biến
  while(p < arr + n){
    //nếu phần tử lớn hơn thì gán giá trị mới cho biến 
    if(*p > max_num){
      max_num = *p;
    }
    //lặp các địa chỉ tiếp theo
    ++p;
  }
  return max_num;
}

int main(){
  //nhập số phần tử của mảng
  int n;
  printf("Nhap so phan tu: \n");
  scanf("%d", &n);
  //khởi tạo mảng
  int arr[100];
  //nhập các phần tử vào
  for(int i = 0; i < n; i++){
    scanf("%d", &arr[i]);
  }
  //gọi hàm tìm số lớn nhất và in kết quả
  printf("So lon nhat la: %d\n", find_Max(arr, n));
  return 0;
}