#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

typedef uint64_t undefined8;
typedef uint32_t undefined4;

void init_gap_qual_window(undefined8 *param_1, long param_2, int param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  *param_1 = 0xffffffffffffffffULL;
  iVar3 = 0;
  iVar1 = -1;
  iVar2 = 4;
  param_1[1] = 0xffffffffffffffffULL;

  do {
    iVar1 = iVar1 + 1;
    if (iVar1 < param_3) {
      if (*(char *)(param_2 + iVar1) == ' ') {
        continue;
      }
      *(int *)((uintptr_t)param_1 + (uintptr_t)iVar2 * 4) = (int)*(char *)(param_2 + iVar1);
    }
    else {
      *(undefined4 *)((uintptr_t)param_1 + (uintptr_t)iVar2 * 4) = 0xffffffff;
      iVar1 = param_3;
    }
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + 1;
    if (iVar3 == 4) {
      return;
    }
  } while( true );
}
