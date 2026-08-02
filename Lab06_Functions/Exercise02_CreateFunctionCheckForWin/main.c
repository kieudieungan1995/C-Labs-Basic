/*
* Author: Kieu Dieu N
* Date created: 02/07/2026
* Purpose: Thực hành với hàm cho game Tic tac toe
*/
#include<stdio.h>
int checkForWin() {
  int square[10] = {0, 1, 2, 3 , 4, 5 , 6, 7, 8, 9};
  //nếu 3 ô ngang, 3 ô dọc, 3 ô chéo có một trường hợp bằng nhau thì 1 người chơi đã thắng game
  if((square[1] == square[2] && square[2]== square[3]) ||
  (square[4] == square[5] && square[5]== square[6]) ||
  (square[7] == square[8] && square[8]== square[9]) ||
  (square[1] == square[5] && square[5]== square[9]) ||
  (square[3] == square[5] && square[5]== square[7]) ||
  (square[1] == square[4] && square[4]== square[7]) ||
  (square[2] == square[5] && square[5]== square[8]) ||
  (square[3] == square[6] && square[6]== square[9])) {
    return 1;
  }
  //nếu chưa có người thắng và người chơi đã điền hết các ô thì hòa game
  else if(square[1] != '1' && square[2] != '2' && square[3] != '3' &&
  square[4] != '4' && square[5] != '5' && square[6] != '6' && 
  square[7] != '7' && square[8] != '8' && square[9] != '9') {
    return 0;
  } 
  else {
    return -1;
  }
}

int main() {
  
  return 0;
}