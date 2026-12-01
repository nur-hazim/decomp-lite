#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void wdc_UtilsDeleteCharFromString(long param_1,int param_2,char param_3)

{
  char cVar1;
  long lVar2;
  int iVar3;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar3 = 0;
    for (lVar2 = 0; ((int)lVar2 < param_2 && (cVar1 = *(char *)(param_1 + lVar2), cVar1 != '\0'));
        lVar2 = lVar2 + 1) {
      if (cVar1 != param_3) {
        *(char *)(iVar3 + param_1) = cVar1;
        iVar3 = iVar3 + 1;
      }
    }
    *(char *)(iVar3 + param_1) = '\0';
  }
  return;
}
