#include <string.h>
#include <stdlib.h>
#include <stdio.h>

ulong NA_rm_duplicate(long param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  
  uVar4 = 1;
  uVar5 = param_2 - 1;
  if (uVar5 != 0) {
    do {
      plVar2 = (long *)(param_1 + uVar4 * 8);
      uVar3 = 0;
      do {
        if (*plVar2 == *(long *)(param_1 + uVar3 * 8)) {
          if (uVar3 != uVar4) {
            lVar1 = uVar5 * 8;
            uVar5 = uVar5 - 1;
            *plVar2 = *(long *)(param_1 + lVar1);
            goto LAB_0010119f;
          }
          break;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 != uVar4);
      uVar4 = uVar4 + 1;
LAB_0010119f:
    } while (uVar4 <= uVar5);
  }
  return uVar4;
}
