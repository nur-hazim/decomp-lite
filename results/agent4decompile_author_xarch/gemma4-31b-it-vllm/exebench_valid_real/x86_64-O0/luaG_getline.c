#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

int luaG_getline(long param_1, int param_2, int param_3, int *param_4)
{
  int iVar1;
  int local_28;
  int local_14;
  int local_10;
  int local_c;
  
  if ((param_1 == 0) || (param_2 == -1)) {
    local_28 = -1;
  }
  else {
    if (param_4 == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *param_4;
    }
    local_28 = param_3;
    if (*(int *)(param_1 + (long)iVar1 * 4) < 0) {
      local_28 = param_3 - *(int *)(param_1 + (long)iVar1 * 4);
      iVar1 = iVar1 + 1;
    }
    while (param_2 < *(int *)(param_1 + (long)(local_14 = iVar1) * 4)) {
      local_28 = local_28 - 1;
      iVar1 = local_14 - 1;
      if (*(int *)(param_1 + (long)iVar1 * 4) < 0) {
        local_28 = local_28 + *(int *)(param_1 + (long)iVar1 * 4);
        iVar1 = local_14 - 2;
      }
    }
    while( true ) {
      local_10 = local_28 + 1;
      iVar1 = local_14 + 1;
      local_c = iVar1;
      if (*(int *)(param_1 + (long)iVar1 * 4) < 0) {
        local_c = local_14 + 2;
        local_10 = local_10 - *(int *)(param_1 + (long)iVar1 * 4);
      }
      if (param_2 < *(int *)(param_1 + (long)local_c * 4)) break;
      local_28 = local_10;
      local_14 = local_c;
    }
    if (param_4 != (int *)0x0) {
      *param_4 = local_14;
    }
  }
  return local_28;
}
