#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void COMPARE(int *param_1,int *param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_4;
  *param_2 = iVar2;
  *param_1 = iVar2;
  if (0 < param_3) {
    piVar1 = param_4 + param_3;
    do {
      iVar2 = *param_4;
      if (iVar2 <= *param_2) {
        *param_2 = iVar2;
      }
      if (*param_1 <= iVar2) {
        *param_1 = iVar2;
      }
      param_4 = param_4 + 1;
    } while (param_4 != piVar1);
  }
  return;
}
