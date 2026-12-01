#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void SizeHUDString(char *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = 0;
  iVar2 = 1;
  for (; *param_1 != '\0'; param_1 = param_1 + 1) {
    if (*param_1 == '\n') {
      iVar2 = iVar2 + 1;
      iVar3 = 0;
    }
    else {
      iVar3 = iVar3 + 1;
      if (iVar1 < iVar3) {
        iVar1 = iVar3;
      }
    }
  }
  *param_2 = iVar1 << 3;
  *param_3 = iVar2 << 3;
  return;
}
