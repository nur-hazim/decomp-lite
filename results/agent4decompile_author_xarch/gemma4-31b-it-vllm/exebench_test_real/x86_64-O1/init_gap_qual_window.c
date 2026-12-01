#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

void init_gap_qual_window(int32_t *param_1, long param_2, int param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[2] = 0xffffffff;
  param_1[3] = 0xffffffff;
  iVar3 = 0;
  iVar1 = -1;
  iVar2 = 4;
  do {
    iVar1 = iVar1 + 1;
    if (iVar1 < param_3) {
      if (*(char *)(param_2 + iVar1) == ' ') {
        continue;
      }
      param_1[iVar2] = (int)*(char *)(param_2 + iVar1);
    }
    else {
      param_1[iVar2] = 0xffffffff;
      iVar1 = param_3;
    }
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + 1;
    if (3 < iVar3) {
      return;
    }
  } while( true );
}
