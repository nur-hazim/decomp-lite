#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void max_ptr(int *param_1,int *param_2)

{
  int iVar1;
  
  if (*param_2 < *param_1) {
    iVar1 = *param_1;
    *param_1 = *param_2;
    *param_2 = iVar1;
  }
  return;
}
