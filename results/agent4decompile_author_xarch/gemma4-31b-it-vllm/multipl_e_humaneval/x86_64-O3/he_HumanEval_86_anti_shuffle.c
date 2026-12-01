#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_86_anti_shuffle(char *param_1)

{
  size_t __size;
  size_t sVar1;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  byte *pbVar5;
  long lVar6;
  byte *pbVar7;
  ulong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  sVar1 = strlen(param_1);
  __size = sVar1 + 1;
  pvVar2 = malloc(__size);
  if (pvVar2 == (void *)0x0) {
    return 0;
  }
  lVar3 = __memcpy_chk(pvVar2,param_1,__size,__size);
  if (sVar1 != 0) {
    uVar4 = 0;
    do {
      while (*(char *)(lVar3 + uVar4) == ' ') {
        uVar4 = uVar4 + 1;
        if (sVar1 <= uVar4) {
          return lVar3;
        }
      }
      pbVar10 = (byte *)0xffffffffffffffff;
      lVar6 = 0;
      uVar8 = uVar4;
      if (uVar4 < sVar1) {
        do {
          if (*(char *)(lVar3 + uVar8) == ' ') {
            lVar6 = uVar8 - uVar4;
            pbVar10 = (byte *)(lVar6 + -1);
            if (lVar6 != 1) goto LAB_00101214;
            goto LAB_00101278;
          }
          uVar8 = uVar8 + 1;
        } while (sVar1 != uVar8);
        lVar6 = sVar1 - uVar4;
        pbVar10 = (byte *)(lVar6 + -1);
        if (lVar6 == 1) {
          return lVar3;
        }
      }
LAB_00101214:
      pbVar9 = (byte *)(lVar6 + lVar3 + uVar4);
      pbVar7 = pbVar9;
      do {
        pbVar5 = (byte *)(lVar3 + uVar4 + 1);
        if ((long)pbVar7 - (lVar3 + uVar4) != 1) {
          do {
            if (*pbVar5 < pbVar5[-1]) {
              *(ushort *)(pbVar5 + -1) = CONCAT11(pbVar5[-1],*pbVar5);
            }
            pbVar5 = pbVar5 + 1;
          } while (pbVar7 != pbVar5);
        }
        lVar6 = 1 - (long)pbVar7;
        pbVar7 = pbVar7 + -1;
      } while (pbVar9 + lVar6 < pbVar10);
LAB_00101278:
      uVar4 = uVar8;
    } while (uVar4 < sVar1);
  }
  return lVar3;
}
