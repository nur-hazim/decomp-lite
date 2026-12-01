#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void SizeHUDString(char *param_1,int *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  cVar1 = *param_1;
  if (cVar1 == '\0') {
    iVar3 = 0;
    iVar4 = 1;
  }
  else {
    iVar2 = 0;
    iVar3 = 0;
    iVar4 = 1;
    do {
      if (cVar1 == '\n') {
        iVar4 = iVar4 + 1;
        iVar2 = 0;
      }
      else {
        iVar2 = iVar2 + 1;
        if (iVar3 < iVar2) {
          iVar3 = iVar2;
        }
      }
      param_1 = param_1 + 1;
      cVar1 = *param_1;
    } while (cVar1 != '\0');
  }
  *param_2 = iVar3 << 3;
  *param_3 = iVar4 << 3;
  return;
}
