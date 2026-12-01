#include <string.h>
#include <stdlib.h>
#include <stdio.h>

int last_slash(char *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  
  cVar3 = *param_1;
  if (cVar3 == '\0') {
    iVar4 = 0;
    iVar2 = 0;
    iVar1 = 0;
  }
  else {
    iVar4 = 0;
    iVar2 = 0;
    iVar1 = 0;
    do {
      param_1 = param_1 + 1;
      if (cVar3 == '/') {
        iVar2 = iVar2 + 1;
        iVar4 = iVar1;
      }
      cVar3 = *param_1;
      iVar1 = iVar1 + 1;
    } while ((cVar3 != '\0') && (iVar1 != 0x100));
  }
  *param_2 = iVar2;
  *param_3 = iVar1;
  return iVar4;
}
