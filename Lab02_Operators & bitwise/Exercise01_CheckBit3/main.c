/*
*Author: Kieu Dieu N
* Date created: 25/06/2026
* Date modified:
* Purpose: Kiểm tra bit thứ 3 là 1 hay 0
*/
#include<stdio.h>

int main() {
    int x; 
    scanf("%d", &x); //nhập số nguyên x
    /* dịch bits của số x sang phải 2 lần để đưa bit ở vị trí số 3 về vị trí đầu
    * kết hợp với bits của số 1 để tạo thành số mới là 0 hoặc 1
    * nếu số mới là 0 thì bit số 3 của số x là 0, ngược lại là 1*/
    int bit3 = (x >> 2) & 1;
    printf("bit thứ 3 là bit %d\n", bit3);
    return 0;
}
