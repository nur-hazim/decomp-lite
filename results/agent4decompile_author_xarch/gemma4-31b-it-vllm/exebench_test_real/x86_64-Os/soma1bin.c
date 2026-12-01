#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef int32_t undefined4;

void soma1bin(long param_1, int param_2)
{
  int iVar1;
  bool bVar2;
  long lVar3;
  
  lVar3 = 0;
  bVar2 = true;
  do {
    if (param_2 <= (int)lVar3) {
      return;
    }
    if (bVar2) {
      iVar1 = *(int *)(param_1 + lVar3 * 4);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + lVar3 * 4) = 1;
        bVar2 = false;
        goto NEXT_ITER;
      }
      if (iVar1 == 1) {
        *(undefined4 *)(param_1 + lVar3 * 4) = 0;
      }
    }
    else {
      // This corresponds to the LAB_0010111b logic
      bVar2 = false;
    }
NEXT_ITER:
    lVar3 = lVar3 + 1;
  } while( true );
}
