#include <string.h>
#include <stdlib.h>
#include <stdio.h>

ulong he_HumanEval_57_monotonic(long param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  long lVar1;
  long lVar2;
  undefined8 in_RAX;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  byte bVar6;
  ulong uVar7;
  
  uVar7 = CONCAT71((int7)((ulong)param_5 >> 8),1);
  if (1 < param_2) {
    uVar5 = 0;
    uVar3 = CONCAT71((int7)((ulong)in_RAX >> 8),1);
    uVar4 = CONCAT71((int7)((ulong)param_4 >> 8),1);
    do {
      if (param_2 - 1 <= uVar5) {
        uVar7 = (ulong)((uint)uVar4 | (uint)uVar3);
        break;
      }
      lVar1 = *(long *)(param_1 + uVar5 * 8);
      uVar5 = uVar5 + 1;
      lVar2 = *(long *)(param_1 + uVar5 * 8);
      if (lVar2 < lVar1) {
        uVar4 = 0;
      }
      else {
        uVar3 = uVar3 & 0xffffffff;
        if (lVar1 < lVar2) {
          uVar3 = 0;
        }
      }
      bVar6 = (byte)(uVar4 & 0xffffffff) | (byte)uVar3;
      uVar7 = CONCAT71((int7)((uVar4 & 0xffffffff) >> 8),bVar6);
    } while (bVar6 != 0);
  }
  return uVar7 & 0xffffffff;
}
