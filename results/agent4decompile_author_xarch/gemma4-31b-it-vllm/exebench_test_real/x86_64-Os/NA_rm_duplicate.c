#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

typedef unsigned long ulong;

void NA_rm_duplicate(long param_1, long param_2)
{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  
  uVar5 = (ulong)param_2 - 1;
  uVar3 = 1;
LAB_00101138:
  do {
    if (uVar5 < uVar3) {
      return;
    }
    plVar2 = (long *)(param_1 + (long)(uVar3 * 8));
    for (uVar4 = 0; uVar4 != uVar3; uVar4 = uVar4 + 1) {
      if (*plVar2 == *(long *)(param_1 + (long)(uVar4 * 8))) {
        lVar1 = (long)(uVar5 * 8);
        uVar5 = uVar5 - 1;
        *plVar2 = *(long *)(param_1 + lVar1);
        goto LAB_00101138;
      }
    }
    uVar3 = uVar3 + 1;
  } while( true );
}
