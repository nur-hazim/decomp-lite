#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101159(long *param_1,long param_2)

{
  long *plVar1;
  undefined8 uVar2;
  void *__ptr;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long *plVar9;
  void *pvVar10;
  long in_FS_OFFSET;
  undefined1 auVar11 [16];
  char *local_88 [4];
  undefined *local_68;
  undefined *local_60;
  undefined *local_58;
  char *local_50;
  char *local_48;
  undefined *local_40;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_2 == 0) {
    pvVar10 = (void *)0x0;
    uVar4 = 0;
  }
  else {
    plVar1 = param_1 + param_2;
    uVar8 = 0;
    plVar9 = param_1;
    do {
      uVar8 = uVar8 + (*plVar9 - 1U < 9);
      plVar9 = plVar9 + 1;
    } while (plVar9 != plVar1);
    pvVar10 = (void *)0x0;
    uVar4 = 0;
    if (uVar8 != 0) {
      __ptr = malloc(uVar8 * 8);
      lVar5 = 0;
      do {
        if (*param_1 - 1U < 9) {
          *(long *)((long)__ptr + lVar5 * 8) = *param_1;
          lVar5 = lVar5 + 1;
        }
        param_1 = param_1 + 1;
      } while (plVar1 != param_1);
      if (uVar8 != 1) {
        uVar4 = 0;
        do {
          uVar6 = uVar4 + 1;
          uVar3 = uVar6;
          if (uVar6 < uVar8) {
            do {
              if (*(long *)((long)__ptr + uVar3 * 8) < *(long *)((long)__ptr + uVar4 * 8)) {
                uVar4 = uVar3;
              }
              uVar3 = uVar3 + 1;
            } while (uVar8 != uVar3);
          }
          puVar7 = (undefined8 *)((long)__ptr + uVar4 * 8);
          uVar2 = *puVar7;
          *puVar7 = *(undefined8 *)((long)__ptr + uVar6 * 8 + -8);
          *(undefined8 *)((long)__ptr + uVar6 * 8 + -8) = uVar2;
          uVar4 = uVar6;
        } while (uVar6 != uVar8 - 1);
        puVar7 = (undefined8 *)((long)__ptr + (uVar8 - 1) * 8);
        uVar4 = 0;
        do {
          uVar2 = *(undefined8 *)((long)__ptr + uVar4 * 8);
          *(undefined8 *)((long)__ptr + uVar4 * 8) = *puVar7;
          *puVar7 = uVar2;
          uVar4 = uVar4 + 1;
          puVar7 = puVar7 + -1;
        } while (uVar4 < uVar8 >> 1);
      }
      local_88[0] = "";
      local_88[1] = "One";
      local_88[2] = "Two";
      local_88[3] = "Three";
      local_68 = &DAT_0010200e;
      local_60 = &DAT_00102013;
      local_58 = &DAT_00102018;
      local_50 = "Seven";
      local_48 = "Eight";
      local_40 = &DAT_00102028;
      pvVar10 = malloc(uVar8 * 8);
      uVar4 = 0;
      do {
        *(char **)((long)pvVar10 + uVar4 * 8) = local_88[*(long *)((long)__ptr + uVar4 * 8)];
        uVar4 = uVar4 + 1;
      } while (uVar8 != uVar4);
      free(__ptr);
    }
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar11._8_8_ = uVar4;
  auVar11._0_8_ = pvVar10;
  return auVar11;
}
