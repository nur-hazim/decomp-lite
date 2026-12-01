#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined * he_HumanEval_127_intersection(long param_1,long param_2,long param_3,long param_4)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  
  puVar1 = &DAT_00102004;
  if (param_3 < param_1) {
    param_3 = param_1;
  }
  if (param_2 < param_4) {
    param_4 = param_2;
  }
  if ((((param_3 <= param_4) && (uVar2 = param_4 - param_3, 1 < (long)uVar2)) &&
      (puVar1 = &DAT_00102000, 3 < (long)uVar2)) && (puVar1 = &DAT_00102004, (uVar2 & 1) != 0)) {
    lVar3 = 2;
    do {
      lVar3 = lVar3 + 1;
      if (lVar3 * lVar3 - uVar2 != 0 && (long)uVar2 <= lVar3 * lVar3) {
        return &DAT_00102000;
      }
    } while ((long)uVar2 % lVar3 != 0);
    puVar1 = &DAT_00102004;
  }
  return puVar1;
}
