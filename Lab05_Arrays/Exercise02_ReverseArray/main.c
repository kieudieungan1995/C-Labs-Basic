/*
* Author: Kieu Dieu N
* Date created: 01/07/2026
* Purpose: hiển thị các phần tử mảng theo thứ tự ngược
*/
#include<stdio.h>

int main() {
  //Khai báo kích thước mảng
  int n;
  printf("Kích thước mảng: ");
  scanf("%d", &n);

  //Khai báo giá trị các phần tử 
  int arr[n];
  for(int i = 0; i < n; i++) {
    scanf("%d", &arr[i]);
  }

  //Xếp các phần từ từ cao đến thấp
  for(int i = 0; i < n; i++){
    for(int j = i + 1; j < n; j++){
      //nếu phần tử sau lớn hơn phần tử trước thì hoán đổi 2 phần tử
      if(arr[j] > arr[i]) {
        int exchange = arr[j];
        arr[j] = arr[i];
        arr[i] = exchange;
      }
    }
  }
  
  //In mảng ra màn hình
  for(int i = 0; i < n; i++) {
    printf("%d ", arr[i]);
  }

  return 0;
}