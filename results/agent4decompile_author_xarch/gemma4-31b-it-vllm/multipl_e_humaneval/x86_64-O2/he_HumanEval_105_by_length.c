#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101160(long *param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  long *plVar4;
  void *pvVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  long *plVar13;
  long *plVar14;
  long in_FS_OFFSET;
  undefined1 auVar15 [16];
  char *local_98 [4];
  undefined *local_78;
  undefined *puStack_70;
  undefined *local_68;
  char *pcStack_60;
  char *local_58;
  undefined *puStack_50;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_2 == 0) {
    pvVar5 = (void *)0x0;
    uVar9 = 0;
  }
  else {
    plVar4 = param_1 + param_2;
    uVar9 = 0;
    plVar3 = param_1;
    do {
      uVar9 = uVar9 + (*plVar3 - 1U < 9);
      plVar3 = plVar3 + 1;
    } while (plVar3 != plVar4);
    pvVar5 = (void *)0x0;
    if (uVar9 != 0) {
      plVar3 = malloc(uVar9 * 8);
      lVar6 = 0;
      do {
        if (*param_1 - 1U < 9) {
          plVar3[lVar6] = *param_1;
          lVar6 = lVar6 + 1;
        }
        param_1 = param_1 + 1;
      } while (param_1 != plVar4);
      uVar8 = 0;
      plVar4 = plVar3;
      if (uVar9 != 1) {
        do {
          while( true ) {
            uVar12 = uVar8 + 1;
            lVar6 = *plVar4;
            if (uVar9 <= uVar12) break;
            plVar13 = plVar4 + 1;
            uVar2 = uVar12;
            lVar10 = lVar6;
            do {
              while (uVar7 = uVar2, plVar14 = plVar13, lVar1 = *plVar14, lVar10 <= lVar1) {
                plVar11 = plVar3 + uVar8;
                plVar13 = plVar14 + 1;
                uVar2 = uVar7 + 1;
                if (uVar7 + 1 == uVar9) goto LAB_00101278;
              }
              plVar13 = plVar14 + 1;
              uVar2 = uVar7 + 1;
              lVar10 = lVar1;
              plVar11 = plVar14;
              uVar8 = uVar7;
            } while (uVar7 + 1 != uVar9);
LAB_00101278:
            *plVar11 = lVar6;
            *plVar4 = lVar10;
            uVar8 = uVar12;
            plVar4 = plVar4 + 1;
            if (uVar12 == uVar9 - 1) goto LAB_00101286;
          }
          *plVar4 = lVar6;
          *plVar4 = lVar6;
          uVar8 = uVar12;
          plVar4 = plVar4 + 1;
        } while (uVar12 != uVar9 - 1);
LAB_00101286:
        plVar4 = plVar3 + uVar12;
        plVar13 = plVar3;
        do {
          lVar6 = *plVar13;
          plVar14 = plVar13 + 1;
          *plVar13 = *plVar4;
          *plVar4 = lVar6;
          plVar4 = plVar4 + -1;
          plVar13 = plVar14;
        } while (plVar14 != plVar3 + (uVar9 >> 1));
      }
      local_98[0] = "";
      local_98[1] = "One";
      local_98[2] = "Two";
      local_98[3] = "Three";
      local_78 = &DAT_0010200e;
      puStack_70 = &DAT_00102013;
      local_68 = &DAT_00102018;
      pcStack_60 = "Seven";
      local_58 = "Eight";
      puStack_50 = &DAT_00102028;
      pvVar5 = malloc(uVar9 * 8);
      uVar8 = 0;
      do {
        *(char **)((long)pvVar5 + uVar8 * 8) = local_98[plVar3[uVar8]];
        uVar8 = uVar8 + 1;
      } while (uVar8 != uVar9);
      free(plVar3);
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar15._8_8_ = uVar9;
  auVar15._0_8_ = pvVar5;
  return auVar15;
}
