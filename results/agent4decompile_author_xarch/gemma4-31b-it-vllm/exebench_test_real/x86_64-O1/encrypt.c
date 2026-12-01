#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void encrypt(int *param_1,int *param_2)

{
  int iVar1;
  
  *param_1 = *param_1 + 1;
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  if (*param_1 == 5) {
    *param_1 = 0;
    return;
  }
  if (iVar1 + 1 != 5) {
    return;
  }
  *param_2 = 0;
  return;
}
