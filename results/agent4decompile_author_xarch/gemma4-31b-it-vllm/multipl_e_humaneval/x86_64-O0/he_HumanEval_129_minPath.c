#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void * he_HumanEval_129_minPath(long param_1,int param_2,long param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  long in_FS_OFFSET;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  long local_70;
  ulong local_68;
  int local_48 [10];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  local_90 = -1;
  local_8c = -1;
  for (local_88 = 0; local_88 < param_2; local_88 = local_88 + 1) {
    for (local_84 = 0; local_84 < param_2; local_84 = local_84 + 1) {
      if (*(long *)(*(long *)(param_1 + (long)local_88 * 0x10) + (long)local_84 * 8) == 1) {
        local_90 = local_88;
        local_8c = local_84;
        break;
      }
    }
    if (local_90 != -1) break;
  }
  local_70 = -1;
  local_48[0] = -1;
  local_48[1] = 1;
  local_48[2] = 0;
  local_48[3] = 0;
  local_48[4] = 0;
  local_48[5] = 0;
  local_48[6] = 0xffffffff;
  local_48[7] = 1;
  for (local_80 = 0; local_80 < 4; local_80 = local_80 + 1) {
    iVar2 = local_90 + local_48[local_80];
    iVar3 = local_8c + local_48[(long)local_80 + 4];
    if ((((-1 < iVar2) && (iVar2 < param_2)) && (-1 < iVar3)) &&
       ((iVar3 < param_2 &&
        ((lVar1 = *(long *)(*(long *)(param_1 + (long)iVar2 * 0x10) + (long)iVar3 * 8),
         local_70 == -1 || (lVar1 < local_70)))))) {
      local_70 = lVar1;
    }
  }
  pvVar4 = malloc(param_3 << 3);
  if (pvVar4 != (void *)0x0) {
    for (local_68 = 0; (long)local_68 < param_3; local_68 = local_68 + 1) {
      if ((local_68 & 1) == 0) {
        *(undefined8 *)((long)pvVar4 + local_68 * 8) = 1;
      }
      else {
        *(long *)(local_68 * 8 + (long)pvVar4) = local_70;
      }
    }
  }
  if (local_20 == *(long *)(in_FS_OFFSET + 0x28)) {
    return pvVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
