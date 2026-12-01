#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

typedef unsigned long ulong;

ulong NA_rm_duplicate(long param_1, long param_2)
{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  
  uVar3 = 1;
  lVar5 = 8;
  uVar4 = param_2 - 1;
  if (uVar4 == 0) {
    return 1;
  }
LAB_00101178:
  do {
    uVar2 = 0;
    do {
      if (*(long *)(param_1 + lVar5) == *(long *)(param_1 + uVar2 * 8)) {
        if (uVar2 != uVar3) {
          lVar1 = uVar4 * 8;
          uVar4 = uVar4 - 1;
          *(long *)(param_1 + lVar5) = *(long *)(param_1 + lVar1);
          if (uVar4 < uVar3) {
            return uVar3;
          }
          goto LAB_00101178;
        }
        break;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 != uVar3);
    uVar3 = uVar3 + 1;
    if (uVar4 < uVar3) {
      return uVar3;
    }
    lVar5 = uVar3 * 8;
  } while( true );
}
