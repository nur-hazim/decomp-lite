#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

void wdc_UtilsDeleteCharFromString(char *param_1, int param_2, char param_3)
{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  
  if ((param_1 != (char *)0x0) && (param_2 != 0)) {
    pcVar4 = param_1;
    if (0 < param_2) {
      iVar3 = 0;
      lVar5 = 0;
      pcVar2 = param_1;
      while( true ) {
        cVar1 = *pcVar2;
        pcVar4 = param_1 + lVar5;
        if (cVar1 == '\0') break;
        if (cVar1 != param_3) {
          *pcVar4 = cVar1;
          iVar3 = iVar3 + 1;
          lVar5 = (long)iVar3;
        }
        pcVar2 = pcVar2 + 1;
        if (pcVar2 == param_1 + param_2) {
          param_1[lVar5] = '\0';
          return;
        }
      }
    }
    *pcVar4 = '\0';
  }
  return;
}
