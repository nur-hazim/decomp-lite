#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char * reverser(char *param_1)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  char cVar7;
  char *pcVar8;
  
  cVar1 = *param_1;
  if (cVar1 != '\0') {
    cVar2 = cVar1;
    uVar4 = 0;
    do {
      uVar3 = uVar4;
      cVar7 = cVar2;
      uVar4 = uVar3 + 1;
      cVar2 = param_1[uVar4];
    } while (param_1[uVar4] != '\0');
    uVar4 = uVar4 >> 1;
    if (uVar4 != 0) {
      *param_1 = cVar7;
      uVar6 = uVar3 - 1;
      param_1[uVar3] = cVar1;
      pcVar8 = param_1;
      if (uVar4 != 1) {
        do {
          pcVar8 = pcVar8 + 1;
          uVar5 = (ulong)uVar6;
          cVar1 = *pcVar8;
          uVar6 = uVar6 - 1;
          *pcVar8 = param_1[uVar5];
          param_1[uVar5] = cVar1;
        } while (uVar6 != uVar3 - uVar4);
      }
    }
  }
  return param_1;
}
