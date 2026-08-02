/* 
*Author: Kieu Dieu N
*Date created: 8/7/2026
*Date modified:
*Tạo hàm tính giai thừa dùng con trỏ
*/
#include<stdio.h>
#include<string.h>

//Viết hàm tính giai thừa
unsigned long long giaiThua(int *x) {
  //khai báo biến kết quả
  unsigned long long result = 1;
  //lặp các số nguyên từ 1 đến số nguyên cần tính giai thừa
  for(int i = 1; i <= *x; i++) {
    //nhân vào biến kết quả
    result *= i;
  }
  return result;
}

int main(){
  //nhập số nguyên n
  int n;
  printf("Nhap n: \n");
  scanf("%u", &n);
  //kiểm tra nếu nhập vào số âm thì yêu cầu nhập lại
  while(n < 0) {
    printf("Nhap lai so: \n");
    scanf("%u", &n);
  }
  //gọi hàm tính giai thừa và in kết quả
  printf("Giai thua cua %d la: %llu\n", n, giaiThua(&n));
  return 0;
}