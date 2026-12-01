#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void sum(int *param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = 0;
  if (0 < param_2) {
    iVar2 = 0;
    piVar1 = param_3 + param_2;
    do {
      iVar2 = iVar2 + *param_3;
      param_3 = param_3 + 1;
      *param_1 = iVar2;
    } while (piVar1 != param_3);
  }
  return;
}
