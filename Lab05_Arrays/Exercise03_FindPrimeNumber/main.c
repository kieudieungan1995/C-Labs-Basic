/*
* Author: Kieu Dieu N
* Date created: 01/07/2026
* Purpose: Tìm số nguyên tố
*/
#include<stdio.h>

int main(){
  //Khởi tạo mảng lưu số nguyên tố xét từ 1 tới 100.
  unsigned int primes[100]; 
  //Khởi tạo biến primeIndex.
  unsigned int primeIndex = 2;

  //Do 1 không là số nguyên tố; 2 và 3 là số nguyên tố 
  //nên lưu 2 và 3 vào 2 phần tử đầu tiên của mảng primes.
  primes[0] = 2; 
  primes[1] = 3;

  //Kiểm tra các số từ 4 đến 100 có ước nào khác ngoài 1 và chính nó không.
  for(int i = 4; i <= 100; i++) {
    int isPrime = 1;

    for(int j = 2; j < i; j++) {
      //nếu i chia hết cho j thì i không là số nguyên tố và thoát vòng lặp.
      if (i % j == 0) {
        isPrime = 0;
        break;
      } 
    }
    
    if(isPrime) {
      primes[primeIndex] = i;
      ++primeIndex;
    }
  }

  //In mảng primes
  for(int i = 0; i < primeIndex; i++){
    printf("%d ", primes[i]);
  }

  return 0;
}