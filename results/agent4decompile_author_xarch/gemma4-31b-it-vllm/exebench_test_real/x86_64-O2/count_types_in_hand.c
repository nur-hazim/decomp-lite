#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

void count_types_in_hand(long param_1, int *param_2)
{
  long lVar1;
  int iVar2;
  long lVar3;
  
  *param_2 = 0;
  lVar3 = 0;
LAB_0010116c:
  do {
    iVar2 = (int)lVar3;
    while (iVar2 != 0) {
      lVar1 = 0;
      while (iVar2 = (int)lVar1,
            *(int *)(param_1 + 4 + lVar3 * 8) != *(int *)(param_1 + 4 + lVar1 * 8)) {
        lVar1 = lVar1 + 1;
        if (lVar1 == lVar3) {
          if (iVar2 + 1 == (int)lVar3) {
            *param_2 = *param_2 + 1;
          }
          goto LAB_00101198;
        }
      }
      if ((int)lVar3 != iVar2) {
LAB_00101198:
        lVar3 = lVar3 + 1;
        if (lVar3 == 5) {
          return;
        }
        goto LAB_0010116c;
      }
      lVar3 = lVar3 + 1;
      *param_2 = *param_2 + 1;
      iVar2 = (int)lVar3;
    }
    *param_2 = *param_2 + 1;
    lVar3 = 1;
  } while( true );
}
