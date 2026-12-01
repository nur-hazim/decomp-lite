#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101120(ulong param_1,ulong param_2)

{
  bool bVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined1 auVar8 [16];
  long local_40;
  
  uVar2 = param_1;
  if ((long)param_1 <= (long)param_2) {
    uVar2 = param_2;
  }
  if ((long)param_2 <= (long)param_1) {
    param_1 = param_2;
  }
  uVar5 = ~uVar2 >> 0x3f & (ulong)((long)param_1 < 1);
  lVar4 = (uVar5 + 1) - (ulong)((long)uVar2 < 2 || 2 < (long)param_1);
  lVar7 = (lVar4 + 1) - (ulong)((long)uVar2 < 4 || 4 < (long)param_1);
  if (5 < (long)uVar2 && (long)param_1 < 7) {
    lVar6 = lVar7 + 1;
    bVar1 = false;
    local_40 = lVar6;
    if (7 < (long)uVar2) goto LAB_00101253;
LAB_001011f9:
    puVar3 = malloc(lVar6 * 8);
    if (puVar3 != (undefined8 *)0x0) {
      if (((long)param_1 < 1 & (byte)(~uVar2 >> 0x3f)) != 0) {
        *puVar3 = 0;
      }
      if (1 < (long)uVar2 && (long)param_1 < 3) {
        puVar3[uVar5] = 2;
      }
      if (3 < (long)uVar2 && (long)param_1 < 5) {
        puVar3[lVar4] = 4;
      }
      if (5 < (long)uVar2 && (long)param_1 < 7) {
        puVar3[lVar7] = 6;
      }
      if (bVar1) {
        puVar3[local_40] = 8;
      }
      goto LAB_001011d2;
    }
  }
  else {
    local_40 = lVar7;
    if ((long)param_1 < 9 && 7 < (long)uVar2) {
LAB_00101253:
      lVar6 = local_40 + 1;
      bVar1 = true;
      goto LAB_001011f9;
    }
    if (lVar7 != 0) {
      bVar1 = false;
      lVar6 = lVar7;
      goto LAB_001011f9;
    }
  }
  puVar3 = (undefined8 *)0x0;
  lVar6 = 0;
LAB_001011d2:
  auVar8._8_8_ = lVar6;
  auVar8._0_8_ = puVar3;
  return auVar8;
}
