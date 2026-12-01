#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void * he_HumanEval_113_odd_count(long param_1,ulong param_2)

{
  char cVar1;
  long lVar2;
  void *pvVar3;
  size_t sVar4;
  void *pvVar5;
  long in_FS_OFFSET;
  uint local_9c;
  int local_98;
  int local_94;
  ulong local_90;
  long local_88;
  long local_80;
  ulong local_78;
  long local_70;
  ulong local_68;
  char local_28 [24];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_2 == 0) {
    pvVar3 = (void *)0x0;
  }
  else {
    pvVar3 = malloc(param_2 << 3);
    if (pvVar3 != (void *)0x0) {
      sVar4 = strlen("the number of odd elements in the string i of the input.");
      for (local_90 = 0; local_90 < param_2; local_90 = local_90 + 1) {
        lVar2 = *(long *)(param_1 + local_90 * 8);
        local_9c = 0;
        if (lVar2 != 0) {
          for (local_88 = 0; *(char *)(local_88 + lVar2) != '\0'; local_88 = local_88 + 1) {
            cVar1 = *(char *)(local_88 + lVar2);
            if ((((cVar1 == '1') || (cVar1 == '3')) || (cVar1 == '5')) ||
               ((cVar1 == '7' || (cVar1 == '9')))) {
              local_9c = local_9c + 1;
            }
          }
        }
        local_98 = snprintf(local_28,0x18,"%d",(ulong)local_9c);
        if (local_98 < 0) {
          local_98 = 0;
        }
        local_80 = 0;
        for (local_78 = 0; local_78 < sVar4; local_78 = local_78 + 1) {
          if ("the number of odd elements in the string i of the input."[local_78] == 'i') {
            local_80 = local_80 + 1;
          }
        }
        pvVar5 = malloc(local_98 * local_80 + (sVar4 - local_80) + 1);
        if (pvVar5 == (void *)0x0) {
          *(undefined8 *)((long)pvVar3 + local_90 * 8) = 0;
        }
        else {
          local_70 = 0;
          for (local_68 = 0; local_68 < sVar4; local_68 = local_68 + 1) {
            if ("the number of odd elements in the string i of the input."[local_68] == 'i') {
              for (local_94 = 0; local_94 < local_98; local_94 = local_94 + 1) {
                *(char *)((long)pvVar5 + local_70) = local_28[local_94];
                local_70 = local_70 + 1;
              }
            }
            else {
              *(char *)((long)pvVar5 + local_70) =
                   "the number of odd elements in the string i of the input."[local_68];
              local_70 = local_70 + 1;
            }
          }
          *(undefined1 *)(local_70 + (long)pvVar5) = 0;
          *(void **)(local_90 * 8 + (long)pvVar3) = pvVar5;
        }
      }
    }
  }
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return pvVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
