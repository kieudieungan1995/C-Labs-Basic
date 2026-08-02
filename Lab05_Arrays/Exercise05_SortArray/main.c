/*
* Author: Kieu Dieu N
* Date created: 01/07/2026
* Purpose: Sắp xếp dãy số
*/
#include<stdio.h>

int main() {
  //Khởi tạo biến chứa số lượng phần tử của mảng.
  int n;
  //Nhập n. Nếu n <= 0 thì yêu cầu nhập lại
  do{
    scanf("%d", &n);
    if(n > 0) {
      break;
    }
  } while(n <= 0);
  //Khởi tạo mảng và nhập phần tử vào mảng
  int arr[n];
  for(int i = 0; i < n; i++) {
    printf("Nhập phần tử: ");
    scanf("%d", &arr[i]);
  }
  //Sắp xếp mảng theo thứ tự giảm dần và hiển thị
  for(int i = 0; i < n; i++) {
    for(int j = i + 1; j < n; j++) {
      //nếu phần tử sau lớn hơn phần tử trước nó thì hoán vị 2 phần tử
      if(arr[i] < arr[j]) {
        int exchange = arr[j];
        arr[j] = arr[i];
        arr[i] = exchange;
      }
    }
  }
  for(int i = 0; i < n; i++) {
    printf("Giảm dần: %d ", arr[i]);
  } 

  //Sắp xếp mảng theo thứ tự tăng dần và hiển thị
  for(int i = 0; i < n; i++) {
    for(int j = i + 1; j < n; j++) {
      //nếu phần tử sau lớn hơn phần tử trước nó thì hoán vị 2 phần tử
      if(arr[i] > arr[j]) {
        int exchange = arr[j];
        arr[j] = arr[i];
        arr[i] = exchange;
      }
    }
  }
  for(int i = 0; i < n; i++) {
    printf(" Tăng dần: %d ", arr[i]);
  } 


  return 0;
}