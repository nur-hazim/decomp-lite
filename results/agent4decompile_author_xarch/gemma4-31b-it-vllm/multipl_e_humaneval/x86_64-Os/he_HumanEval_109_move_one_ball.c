#include <string.h>
#include <stdlib.h>
#include <stdio.h>

bool he_HumanEval_109_move_one_ball(long param_1,ulong param_2)

{
  long lVar1;
  bool bVar2;
  ulong uVar3;
  int iVar4;
  
  bVar2 = true;
  if (param_2 != 0) {
    uVar3 = 0;
    iVar4 = 0;
    do {
      lVar1 = uVar3 * 8;
      uVar3 = uVar3 + 1;
      if (*(long *)(param_1 + (uVar3 % param_2) * 8) < *(long *)(param_1 + lVar1)) {
        iVar4 = iVar4 + 1;
      }
    } while (uVar3 != param_2);
    bVar2 = iVar4 < 2;
  }
  return bVar2;
}
