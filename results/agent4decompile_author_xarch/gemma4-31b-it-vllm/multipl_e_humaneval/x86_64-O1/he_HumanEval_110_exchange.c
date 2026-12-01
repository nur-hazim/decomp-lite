#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined * he_HumanEval_110_exchange(ulong *param_1,long param_2,long param_3,ulong param_4)

{
  ulong *puVar1;
  ulong uVar2;
  undefined *puVar3;
  ulong uVar4;
  ulong uVar5;
  
  if (param_2 == 0) {
    uVar5 = 0;
    if (param_4 == 0) {
      return &DAT_00102000;
    }
  }
  else {
    puVar1 = param_1 + param_2;
    uVar5 = 0;
    do {
      uVar5 = (uVar5 + 1) - (ulong)((*param_1 & 1) == 0);
      param_1 = param_1 + 1;
    } while (param_1 != puVar1);
    if (param_4 == 0) {
      uVar4 = 0;
      goto LAB_00101150;
    }
  }
  uVar2 = 0;
  uVar4 = 0;
  do {
    uVar4 = uVar4 + ((*(ulong *)(param_3 + uVar2 * 8) & 1) == 0);
    uVar2 = uVar2 + 1;
  } while (uVar2 < param_4);
LAB_00101150:
  puVar3 = &DAT_00102004;
  if (uVar5 <= uVar4) {
    puVar3 = &DAT_00102000;
  }
  return puVar3;
}
