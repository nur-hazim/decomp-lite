#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101120(long param_1,ulong param_2,long param_3)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  
  pvVar2 = malloc(param_2 * 8);
  if (param_2 != 0) {
    if (pvVar2 == (void *)0x0) {
      pvVar2 = (void *)0x0;
    }
    else if (param_2 != 0) {
      if (param_2 == 1) {
        uVar5 = 0;
      }
      else {
        lVar3 = 0;
        do {
          uVar6 = *(long *)(param_1 + lVar3) - *(long *)(param_3 + lVar3);
          uVar7 = ((long *)(param_1 + lVar3))[1] - ((long *)(param_3 + lVar3))[1];
          uVar5 = (long)uVar6 >> 0x3f;
          uVar1 = (long)uVar7 >> 0x3f;
          *(long *)((long)pvVar2 + lVar3) = (uVar6 ^ uVar5) - uVar5;
          ((long *)((long)pvVar2 + lVar3))[1] = (uVar7 ^ uVar1) - uVar1;
          lVar3 = lVar3 + 0x10;
        } while (lVar3 != (param_2 >> 1) * 0x10);
        if ((param_2 & 1) == 0) goto LAB_001011c9;
        uVar5 = param_2 & 0xfffffffffffffffe;
      }
      lVar3 = *(long *)(param_1 + uVar5 * 8) - *(long *)(param_3 + uVar5 * 8);
      lVar4 = -lVar3;
      if (-1 < lVar4) {
        lVar3 = lVar4;
      }
      *(long *)((long)pvVar2 + uVar5 * 8) = lVar3;
    }
  }
LAB_001011c9:
  auVar8._8_8_ = param_2;
  auVar8._0_8_ = pvVar2;
  return auVar8;
}
