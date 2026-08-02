/* 
*Author: Kieu Dieu N
*Date created: 8/7/2026
*Date modified:
*Thống kê số lượng cơ bản trên chuôi nhiều đối tượng JSON (tham khao)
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
  char json[3000];
  char object[1000];
  char hoten[100], gioitinh[100], sodienthoai[100], email[100];
  int dem = 0;
  //nhập chuỗi
  printf("Nhap chuoi: ");
  fgets(json, sizeof(json), stdin);
  json[strcspn(json, "\n")] = '\0';
  //lấy từng đối tượng sau đó gọi hàm tách chuỗi, kiểm tra gioitinh la nam
  char *start = strchr(json, '{'); //con trỏ đến kí tự { đầu tiên
  char *end = strchr(json, '}'); //trỏ đến kí tự } đầu tiên
  while(start != NULL && end != NULL) {
    //tổng kí tự từ dấu { đến dấu }
    int len = end - start + 1;
    //copy chuỗi sang mảng object số phần tử tương ứng
    strncpy(object, start, len);
    //thêm kí tự null
    object[len] = '\0';
    //gọi hàm 
    JsonExtract(object, hoten, gioitinh, sodienthoai, email);
    //kiểm tra biến gioitinh la nam thì thêm vào biến đếm
    if(strcmp(gioitinh, "nam") == 0) {
      dem++;
    }
    //cập nhật con trỏ start ra sau }
    start = end + 1;

  }
  //in thông tin đã trích xuất
  printf("So kh nam: %d\n", dem);
  return 0;
}