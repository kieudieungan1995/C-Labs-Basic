/*
*Author: Kieu Dieu N
* Date created: 25/06/2026
* Date modified:
* Purpose: So sánh sự khác biệt khi thay đổi giá trị của một phần tử trong enum
*/
#include<stdio.h>

//tạo kiểu enum tên là Company, thay đổi giá trị của một phần từ
enum Company {Google, Facebook, Xerox = 10, Yahoo, Ebay, Microsoft};

//Hiển thị giá trị các phần từ trong kiểu enum Company
int main() {
  enum Company google = Google;
  enum Company facebook = Facebook;
  enum Company xerox = Xerox;
  enum Company yahoo = Yahoo;
  enum Company ebay = Ebay;
  enum Company microsoft = Microsoft;

  printf("The value of Google is: %d\n", google);
  printf("The value of Facebook is: %d\n", facebook);
  printf("The value of Xerox is: %d\n", xerox);
  printf("The value of Yahoo is: %d\n", yahoo);
  printf("The value of Ebay is: %d\n", ebay);
  printf("The value of Microsoft is: %d\n", microsoft);

  return 0;
}