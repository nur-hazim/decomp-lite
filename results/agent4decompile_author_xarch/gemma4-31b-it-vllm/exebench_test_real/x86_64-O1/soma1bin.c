#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void soma1bin(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (0 < param_2) {
    piVar1 = param_1 + param_2;
    iVar3 = 1;
    do {
      if (iVar3 == 1) {
        iVar2 = *param_1;
        if (iVar2 == 0) {
          *param_1 = 1;
          iVar3 = iVar2;
        }
        else if (iVar2 == 1) {
          *param_1 = 0;
          iVar3 = iVar2;
        }
      }
      param_1 = param_1 + 1;
    } while (param_1 != piVar1);
  }
  return;
}
