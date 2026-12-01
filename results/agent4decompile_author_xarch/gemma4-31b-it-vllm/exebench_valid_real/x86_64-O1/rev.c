#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void rev(char *param_1)

{
  char cVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  char *pcVar6;
  
  if (*param_1 != '\0') {
    uVar2 = 1;
    do {
      uVar3 = uVar2;
      uVar2 = uVar3 + 1;
    } while (param_1[uVar3] != '\0');
    iVar5 = (int)uVar3;
    if (1 < iVar5) {
      pcVar6 = param_1 + (long)iVar5 + -1;
      lVar4 = 0;
      do {
        cVar1 = param_1[lVar4];
        param_1[lVar4] = *pcVar6;
        *pcVar6 = cVar1;
        lVar4 = lVar4 + 1;
        pcVar6 = pcVar6 + -1;
      } while ((int)lVar4 < (int)(((uint)(uVar3 >> 0x1f) & 1) + iVar5) >> 1);
    }
  }
  return;
}
