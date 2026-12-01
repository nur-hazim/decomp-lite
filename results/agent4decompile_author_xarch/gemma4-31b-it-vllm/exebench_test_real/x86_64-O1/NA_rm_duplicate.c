#include <string.h>
#include <stdlib.h>
#include <stdio.h>

ulong NA_rm_duplicate(long param_1,long param_2)

{
  long *plVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar3 = 1;
  uVar4 = param_2 - 1;
  if (uVar4 != 0) {
    do {
      if (uVar3 != 0) {
        plVar1 = (long *)(param_1 + uVar3 * 8);
        uVar2 = 0;
        do {
          if (*plVar1 == *(long *)(param_1 + uVar2 * 8)) {
            if (uVar2 != uVar3) {
              *plVar1 = *(long *)(param_1 + uVar4 * 8);
              uVar4 = uVar4 - 1;
              goto LAB_00101151;
            }
            break;
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 != uVar3);
      }
      uVar3 = uVar3 + 1;
LAB_00101151:
    } while (uVar3 <= uVar4);
  }
  return uVar3;
}
