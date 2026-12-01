#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

typedef unsigned long ulong;

void count_types_in_hand(long param_1, int *param_2)
{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  
  *param_2 = 0;
  uVar4 = 0;
LAB_0010116a:
  do {
    iVar3 = (int)uVar4;
    if (iVar3 < 1) {
      if (iVar3 != 0) {
        uVar4 = uVar4 + 1;
        goto LAB_0010116a;
      }
LAB_0010117b:
      *param_2 = *param_2 + 1;
    }
    else {
      uVar1 = 0;
      do {
        uVar2 = uVar1;
        if (*(int *)(param_1 + 4 + uVar4 * 8) == *(int *)(param_1 + 4 + uVar2 * 8))
        goto LAB_0010115b;
        uVar1 = uVar2 + 1;
      } while (uVar2 + 1 != uVar4);
      uVar2 = (ulong)((int)uVar2 + 1);
LAB_0010115b:
      if ((int)uVar2 == iVar3) goto LAB_0010117b;
    }
    uVar4 = uVar4 + 1;
    if (uVar4 == 5) {
      return;
    }
  } while( true );
}
