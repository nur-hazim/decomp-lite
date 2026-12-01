#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void wdc_UtilsDeleteCharFromString(char *param_1,int param_2,char param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  
  if ((param_1 != (char *)0x0) && (param_2 != 0)) {
    if (param_2 < 1) {
      iVar3 = 0;
    }
    else {
      iVar3 = 0;
      pcVar2 = param_1;
      do {
        cVar1 = *pcVar2;
        if (cVar1 == '\0') break;
        if (cVar1 != param_3) {
          param_1[iVar3] = cVar1;
          iVar3 = iVar3 + 1;
        }
        pcVar2 = pcVar2 + 1;
      } while (pcVar2 != param_1 + param_2);
    }
    param_1[iVar3] = '\0';
  }
  return;
}
