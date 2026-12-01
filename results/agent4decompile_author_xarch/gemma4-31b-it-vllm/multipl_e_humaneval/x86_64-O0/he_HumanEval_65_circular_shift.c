#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void * he_HumanEval_65_circular_shift(ulong param_1,long param_2)

{
  char cVar1;
  int iVar2;
  void *__ptr;
  void *pvVar3;
  long in_FS_OFFSET;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  ulong local_50;
  char acStack_38 [40];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_50 = param_1;
  if (-1 < (long)-param_1) {
    local_50 = -param_1;
  }
  local_6c = 0;
  if (local_50 == 0) {
    local_6c = 1;
    acStack_38[0] = '0';
  }
  else {
    for (; local_50 != 0; local_50 = local_50 / 10) {
      acStack_38[local_6c] =
           (char)local_50 + ((char)(local_50 / 10 << 2) + (char)(local_50 / 10)) * -2 + '0';
      local_6c = local_6c + 1;
    }
    for (local_68 = 0; local_68 < local_6c / 2; local_68 = local_68 + 1) {
      cVar1 = acStack_38[local_68];
      acStack_38[local_68] = acStack_38[(local_6c + -1) - local_68];
      acStack_38[(local_6c + -1) - local_68] = cVar1;
    }
  }
  __ptr = malloc((long)(local_6c + 1));
  for (local_64 = 0; local_64 < local_6c; local_64 = local_64 + 1) {
    *(char *)((long)local_64 + (long)__ptr) = acStack_38[local_64];
  }
  *(undefined1 *)((long)__ptr + (long)local_6c) = 0;
  pvVar3 = malloc((long)(local_6c + 1));
  if (local_6c < param_2) {
    for (local_60 = 0; local_60 < local_6c; local_60 = local_60 + 1) {
      *(undefined1 *)((long)pvVar3 + (long)local_60) =
           *(undefined1 *)((long)__ptr + (long)((local_6c + -1) - local_60));
    }
    *(undefined1 *)((long)pvVar3 + (long)local_6c) = 0;
  }
  else {
    iVar2 = (int)(param_2 % (long)local_6c);
    for (local_5c = 0; local_5c < iVar2; local_5c = local_5c + 1) {
      *(undefined1 *)((long)pvVar3 + (long)local_5c) =
           *(undefined1 *)((long)__ptr + (long)(local_5c + (local_6c - iVar2)));
    }
    for (local_58 = 0; local_58 < local_6c - iVar2; local_58 = local_58 + 1) {
      *(undefined1 *)((long)pvVar3 + (long)(local_58 + iVar2)) =
           *(undefined1 *)((long)__ptr + (long)local_58);
    }
    *(undefined1 *)((long)pvVar3 + (long)local_6c) = 0;
  }
  free(__ptr);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pvVar3;
}
