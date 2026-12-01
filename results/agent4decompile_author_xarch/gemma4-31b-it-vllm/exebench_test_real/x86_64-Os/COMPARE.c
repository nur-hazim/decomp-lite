#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void COMPARE(int *param_1,int *param_2,int param_3,int *param_4)

{
  int iVar1;
  long lVar2;
  
  iVar1 = *param_4;
  *param_2 = iVar1;
  *param_1 = iVar1;
  for (lVar2 = 0; (int)lVar2 < param_3; lVar2 = lVar2 + 1) {
    if (param_4[lVar2] <= *param_2) {
      *param_2 = param_4[lVar2];
    }
    if (*param_1 <= param_4[lVar2]) {
      *param_1 = param_4[lVar2];
    }
  }
  return;
}
