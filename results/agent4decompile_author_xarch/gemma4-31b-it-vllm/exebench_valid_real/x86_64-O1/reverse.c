#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void reverse(char *param_1)

{
  char cVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  
  if (*param_1 != '\0') {
    lVar3 = 0;
    do {
      lVar4 = lVar3;
      lVar3 = lVar4 + 1;
    } while (param_1[lVar3] != '\0');
    iVar2 = (int)lVar4;
    if (0 < iVar2) {
      lVar3 = (long)iVar2;
      lVar4 = 0;
      do {
        cVar1 = param_1[lVar4];
        param_1[lVar4] = param_1[lVar3];
        param_1[lVar3] = cVar1;
        lVar4 = lVar4 + 1;
        lVar3 = lVar3 + -1;
      } while ((int)lVar4 < (int)lVar3);
    }
  }
  return;
}
