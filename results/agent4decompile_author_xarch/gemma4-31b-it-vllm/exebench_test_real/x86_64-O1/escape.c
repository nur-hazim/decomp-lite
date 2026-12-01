#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void escape(long param_1, char *param_2)
{
  char cVar1;
  int iVar2;
  int iVar3;
  
  cVar1 = *param_2;
  if (cVar1 == '\0') {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    do {
      param_2 = param_2 + 1;
      if (cVar1 == '\t') {
        iVar2 = iVar3 + 1;
        *(char *)(param_1 + iVar3) = 0x5c;
        iVar3 = iVar3 + 2;
        *(char *)(param_1 + iVar2) = 0x74;
      }
      else if (cVar1 == '\n') {
        iVar2 = iVar3 + 1;
        *(char *)(param_1 + iVar3) = 0x5c;
        iVar3 = iVar3 + 2;
        *(char *)(param_1 + iVar2) = 0x6e;
      }
      else {
        *(char *)(param_1 + iVar3) = cVar1;
        iVar3 = iVar3 + 1;
      }
      cVar1 = *param_2;
    } while (cVar1 != '\0');
  }
  *(char *)(param_1 + iVar3) = 0;
  return;
}
