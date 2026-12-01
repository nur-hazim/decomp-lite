#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void u(double param_1,double param_2,double param_3,int *param_4)

{
  double local_10;
  
  local_10 = 0.0;
  if (param_1 < param_2) {
    if (param_1 < 0.0) {
      for (; param_1 + param_3 <= local_10; local_10 = local_10 - param_3) {
      }
      if (param_1 == local_10) {
        local_10 = local_10 + param_3;
      }
    }
    else {
      for (; local_10 <= param_1; local_10 = local_10 + param_3) {
      }
    }
    for (; local_10 < param_2; local_10 = local_10 + param_3) {
      *param_4 = *param_4 + 1;
    }
  }
  else if (param_2 < param_1) {
    if (param_1 <= 0.0) {
      for (; param_1 <= local_10; local_10 = local_10 - param_3) {
      }
    }
    else {
      for (; local_10 <= param_1 - param_3; local_10 = local_10 + param_3) {
      }
      if (param_1 == local_10) {
        local_10 = local_10 - param_3;
      }
    }
    for (; param_2 < local_10; local_10 = local_10 - param_3) {
      *param_4 = *param_4 + 1;
    }
  }
  return;
}
