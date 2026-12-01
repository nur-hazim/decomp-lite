#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void swap(float *param_1,float *param_2)

{
  float fVar1;
  
  fVar1 = *param_2;
  if (fVar1 < *param_1) {
    *param_2 = *param_1;
    *param_1 = fVar1;
  }
  return;
}
