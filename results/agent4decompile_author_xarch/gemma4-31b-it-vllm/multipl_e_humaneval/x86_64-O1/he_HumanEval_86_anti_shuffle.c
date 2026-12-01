#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void * he_HumanEval_86_anti_shuffle(char *param_1)

{
  size_t __size;
  byte bVar1;
  size_t sVar2;
  void *pvVar3;
  byte *pbVar4;
  ulong uVar5;
  ulong uVar6;
  byte *pbVar7;
  long lVar8;
  byte *pbVar9;
  ulong uVar10;
  
  if (param_1 == (char *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
    sVar2 = strlen(param_1);
    __size = sVar2 + 1;
    pvVar3 = malloc(__size);
    if ((pvVar3 != (void *)0x0) && (__memcpy_chk(pvVar3,param_1,__size,__size), sVar2 != 0)) {
      uVar5 = 0;
      do {
        if (*(char *)((long)pvVar3 + uVar5) == ' ') {
          uVar6 = uVar5 + 1;
        }
        else {
          uVar10 = 0xffffffffffffffff;
          lVar8 = 0;
          uVar6 = uVar5;
          if (uVar5 < sVar2) {
            do {
              if (*(char *)((long)pvVar3 + uVar6) == ' ') {
                lVar8 = uVar6 - uVar5;
                uVar10 = lVar8 - 1;
                if (lVar8 != 1) goto LAB_001011fd;
                goto LAB_00101251;
              }
              uVar6 = uVar6 + 1;
            } while (sVar2 != uVar6);
            lVar8 = uVar6 - uVar5;
            uVar10 = lVar8 - 1;
            if (lVar8 == 1) {
              return pvVar3;
            }
          }
LAB_001011fd:
          pbVar9 = (byte *)(lVar8 + (long)pvVar3 + uVar5);
          pbVar7 = pbVar9;
          do {
            pbVar4 = (byte *)((long)pvVar3 + uVar5 + 1);
            if ((long)pbVar7 - ((long)pvVar3 + uVar5) != 1) {
              do {
                bVar1 = pbVar4[-1];
                if (*pbVar4 < bVar1) {
                  pbVar4[-1] = *pbVar4;
                  *pbVar4 = bVar1;
                }
                pbVar4 = pbVar4 + 1;
              } while (pbVar4 != pbVar7);
            }
            pbVar7 = pbVar7 + -1;
          } while ((ulong)((long)pbVar9 - (long)pbVar7) < uVar10);
        }
LAB_00101251:
        uVar5 = uVar6;
      } while (uVar6 < sVar2);
    }
  }
  return pvVar3;
}
