#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

void count_types_in_hand(long param_1, int *param_2)
{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  
  *param_2 = 0;
  lVar2 = 0;
  do {
    lVar4 = 0;
    do {
      iVar3 = (int)lVar4;
      if ((int)lVar2 <= iVar3) break;
      lVar1 = lVar4 * 8;
      lVar4 = lVar4 + 1;
    } while (*(int *)(param_1 + 4 + lVar2 * 8) != *(int *)(param_1 + 4 + lVar1));
    if ((int)lVar2 == iVar3) {
      *param_2 = *param_2 + 1;
    }
    lVar2 = lVar2 + 1;
    if (lVar2 == 5) {
      return;
    }
  } while( true );
}
