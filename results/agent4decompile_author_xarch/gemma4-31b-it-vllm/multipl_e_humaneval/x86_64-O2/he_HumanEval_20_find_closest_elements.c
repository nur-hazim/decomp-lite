#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101100(long param_1,ulong param_2)

{
  double dVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined1 local_18 [16];
  
  if ((param_2 == 0) || (param_2 == 1)) {
    return (undefined1  [16])0x0;
  }
  local_18._8_8_ = 0;
  uVar3 = 1;
  local_18._0_8_ = 0;
  dVar7 = DAT_00102000;
LAB_00101140:
  dVar1 = *(double *)(param_1 + -8 + uVar3 * 8);
  dVar5 = *(double *)(param_1 + uVar3 * 8);
  dVar6 = (double)((ulong)(dVar1 - dVar5) & DAT_00102010);
  uVar2 = uVar3;
  if (0.0 <= dVar7) goto LAB_001011ab;
  do {
    uVar4 = -(ulong)(dVar1 < dVar5);
    local_18._0_8_ = (ulong)dVar1 & uVar4 | ~uVar4 & (ulong)dVar5;
    local_18._8_8_ = ~uVar4 & (ulong)dVar1 | (ulong)dVar5 & uVar4;
    dVar7 = dVar6;
    do {
      uVar2 = uVar2 + 1;
      if (param_2 <= uVar2) {
        uVar3 = uVar3 + 1;
        if (param_2 == uVar3) {
          return local_18;
        }
        goto LAB_00101140;
      }
      dVar5 = *(double *)(param_1 + uVar2 * 8);
      dVar6 = (double)((ulong)(dVar1 - dVar5) & DAT_00102010);
LAB_001011ab:
    } while (dVar7 <= dVar6);
  } while( true );
}
