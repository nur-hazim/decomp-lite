#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void getmatch(int *param_1,long param_2)

{
  char cVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  
  lVar2 = 0;
  do {
    lVar4 = lVar2;
    if (*(char *)(param_2 + lVar4) == '\0') break;
    iVar3 = getchar();
    *param_1 = iVar3;
    cVar1 = *(char *)(param_2 + lVar4);
    param_1[1] = param_1[1] + 1;
    lVar2 = lVar4 + 1;
  } while (iVar3 == cVar1);
  if (*(char *)(param_2 + lVar4) == '\0') {
    param_1[2] = param_1[1] - (int)lVar4;
  }
  return;
}
