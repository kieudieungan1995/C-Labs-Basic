/* 
*Author: Kieu Dieu N
*Date created: 8/7/2026
*Date modified:
*Trích xuất thông tin của một dối tượng JSON đơn giản (tham khao)
*/
#include<stdio.h>
#include<string.h>

//Viết hàm JsonExtract để trích xuất thông tin từ đối tượng
void JsonExtract(char *object, char *hoten, char *gioitinh, char *sodienthoai, char *email) {
  //khai báo biến con trỏ token trỏ vào phần tử đầu của token đầu tiên trong object
  char *token;
  char *p;
  //tach phan hoten va luu vao bien hoten
  token = strtok(object, ",");
  //nếu nó là một token
  if(token != NULL) {
    //tìm địa chỉ dấu :
    p = strchr(token, ':');
    if(p != NULL) {
      //trỏ đến kí tự sau dấu :
      p++;
      //đọc chuỗi, định dạng lại và lưu kết quả vào biến
      sscanf(p, "\"%[^\"]\"", hoten);
    }
  }
  //tach phan gioitinh va luu vao bien
  token = strtok(NULL, ",");
  //nếu nó là một token
  if(token != NULL) {
    //tìm địa chỉ dấu :
    p = strchr(token, ':');
    if(p != NULL) {
      //trỏ đến kí tự sau dấu :
      p++;
      //đọc chuỗi, định dạng lại và lưu kết quả vào biến
      sscanf(p, "\"%[^\"]\"", gioitinh);
    }
  }
  //tach phan sodienthoai va luu vao bien
  token = strtok(NULL, ",");
  //nếu nó là một token
  if(token != NULL) {
    //tìm địa chỉ dấu :
    p = strchr(token, ':');
    if(p != NULL) {
      //trỏ đến kí tự sau dấu :
      p++;
      //đọc chuỗi, định dạng lại và lưu kết quả vào biến
      sscanf(p, "\"%[^\"]\"", sodienthoai);
    }
  }
  //tach phan email va luu vao bien
  token = strtok(NULL, ",");
  //nếu nó là một token
  if(token != NULL) {
    //tìm địa chỉ dấu :
    p = strchr(token, ':');
    if(p != NULL) {
      //trỏ đến kí tự sau dấu :
      p++;
      //đọc chuỗi, định dạng lại và lưu kết quả vào biến
      sscanf(p, "\"%[^\"]\"", email);
    }
  }
  return;
}
int main() {
  //khai báo biến để nhập chuỗi và biến lưu thông tin
  char object[1000];
  char hoten[100], gioitinh[100], sodienthoai[100], email[100];
  //nhập chuỗi
  printf("Nhap chuoi: ");
  fgets(object, sizeof(object), stdin);
  object[strcspn(object, "\n")] = '\0';
  //tách chuỗi
  JsonExtract(object, hoten, gioitinh, sodienthoai, email);
  //in thông tin đã trích xuất
  printf("%s\n%s\n%s\n%s\n", hoten, gioitinh, sodienthoai, email);
  return 0;
}