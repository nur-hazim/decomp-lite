#include <stdio.h>

# 1 
int seat_person(int seats[16][6]) {
 int result = 0;

 for(int i = 0; !result && i < 16; i++) {
  for(int j = 0; !result && j < 6; j++) {
   if(seats[i][j] == 0) {
    seats[i][j] = 1;
    result = 1;
   }
  }
 }

 return result;
}