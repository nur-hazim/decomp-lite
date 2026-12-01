#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_86_anti_shuffle(char *param_1)

{
  byte bVar1;
  size_t sVar2;
  void *pvVar3;
  long lVar4;
  size_t sVar5;
  ulong uVar6;
  ulong uVar7;
  byte *pbVar8;
  ulong uVar9;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  sVar2 = strlen(param_1);
  sVar5 = sVar2 + 1;
  pvVar3 = malloc(sVar5);
  if (pvVar3 == (void *)0x0) {
    lVar4 = 0;
  }
  else {
    lVar4 = __memcpy_chk(pvVar3,param_1,sVar5,sVar5);
    uVar9 = 0;
    while (uVar7 = uVar9, uVar7 < sVar2) {
      sVar5 = uVar7;
      uVar9 = uVar7 + 1;
      if (*(byte *)(lVar4 + uVar7) != 0x20) {
        do {
          if (*(char *)(lVar4 + sVar5) == ' ') break;
          sVar5 = sVar5 + 1;
        } while (sVar2 != sVar5);
        uVar6 = sVar5 - uVar7;
        while (uVar6 = uVar6 - 1, uVar9 = sVar5, uVar6 != 0) {
          uVar9 = 0;
          pbVar8 = (byte *)(lVar4 + uVar7);
          do {
            bVar1 = *pbVar8;
            if (pbVar8[1] < bVar1) {
              *pbVar8 = pbVar8[1];
              pbVar8[1] = bVar1;
            }
            uVar9 = uVar9 + 1;
            pbVar8 = pbVar8 + 1;
          } while (uVar9 < uVar6);
        }
      }
    }
  }
  return lVar4;
}
