#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101160(long *param_1,long param_2)

{
  size_t __size;
  char *pcVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  void *pvVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  ulong uVar14;
  long *plVar15;
  long *plVar16;
  long in_FS_OFFSET;
  undefined1 auVar17 [16];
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
    pvVar6 = (void *)0x0;
    uVar10 = 0;
    goto LAB_001013ec;
  }
  plVar5 = param_1 + param_2;
  uVar10 = 0;
  plVar4 = param_1;
  do {
    uVar10 = uVar10 + (*plVar4 - 1U < 9);
    plVar4 = plVar4 + 1;
  } while (plVar4 != plVar5);
  pvVar6 = (void *)0x0;
  if (uVar10 == 0) goto LAB_001013ec;
  __size = uVar10 * 8;
  plVar4 = malloc(__size);
  lVar8 = 0;
  do {
    if (*param_1 - 1U < 9) {
      plVar4[lVar8] = *param_1;
      lVar8 = lVar8 + 1;
    }
    param_1 = param_1 + 1;
  } while (param_1 != plVar5);
  uVar7 = uVar10 - 1;
  if (uVar10 == 1) {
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
    pvVar6 = malloc(8);
    uVar7 = 0;
LAB_001013d7:
    *(char **)((long)pvVar6 + uVar7 * 8) = local_98[plVar4[uVar7]];
  }
  else {
    uVar13 = 0;
    plVar5 = plVar4;
    do {
      while( true ) {
        uVar14 = uVar13 + 1;
        lVar8 = *plVar5;
        if (uVar10 <= uVar14) break;
        plVar16 = plVar5 + 1;
        uVar3 = uVar14;
        lVar11 = lVar8;
        do {
          while (uVar9 = uVar3, plVar15 = plVar16, lVar2 = *plVar15, lVar11 <= lVar2) {
            plVar12 = plVar4 + uVar13;
            plVar16 = plVar15 + 1;
            uVar3 = uVar9 + 1;
            if (uVar10 == uVar9 + 1) goto LAB_00101300;
          }
          plVar16 = plVar15 + 1;
          uVar3 = uVar9 + 1;
          lVar11 = lVar2;
          plVar12 = plVar15;
          uVar13 = uVar9;
        } while (uVar10 != uVar9 + 1);
LAB_00101300:
        *plVar12 = lVar8;
        *plVar5 = lVar11;
        uVar13 = uVar14;
        plVar5 = plVar5 + 1;
        if (uVar14 == uVar7) goto LAB_0010130e;
      }
      *plVar5 = lVar8;
      *plVar5 = lVar8;
      uVar13 = uVar14;
      plVar5 = plVar5 + 1;
    } while (uVar14 != uVar7);
LAB_0010130e:
    uVar13 = uVar10 >> 1;
    if ((uVar13 - 1 < 2) ||
       ((lVar8 = __size + uVar13 * -8, uVar13 * 8 - lVar8 != 0 && lVar8 <= (long)(uVar13 * 8) &&
        (0 < (long)__size)))) {
      plVar5 = plVar4 + uVar7;
      plVar16 = plVar4;
      do {
        lVar8 = *plVar16;
        plVar15 = plVar16 + 1;
        *plVar16 = *plVar5;
        *plVar5 = lVar8;
        plVar5 = plVar5 + -1;
        plVar16 = plVar15;
      } while (plVar15 != plVar4 + uVar13);
    }
    else {
      uVar14 = uVar10 >> 2;
      plVar5 = plVar4 + (uVar10 - 2);
      plVar16 = plVar4;
      do {
        lVar8 = *plVar5;
        lVar11 = *plVar16;
        lVar2 = plVar16[1];
        plVar15 = plVar16 + 2;
        *plVar16 = plVar5[1];
        plVar16[1] = lVar8;
        *plVar5 = lVar2;
        plVar5[1] = lVar11;
        plVar5 = plVar5 + -2;
        plVar16 = plVar15;
      } while (plVar4 + uVar14 * 2 != plVar15);
      if (uVar13 != uVar14 * 2) {
        lVar8 = plVar4[uVar14 * 2];
        plVar4[uVar14 * 2] = plVar4[uVar7 + uVar14 * -2];
        plVar4[uVar7 + uVar14 * -2] = lVar8;
      }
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
    pvVar6 = malloc(__size);
    lVar8 = 0;
    do {
      pcVar1 = local_98[((long *)((long)plVar4 + lVar8))[1]];
      *(undefined8 *)((long)pvVar6 + lVar8) = local_98[*(long *)((long)plVar4 + lVar8)];
      ((undefined8 *)((long)pvVar6 + lVar8))[1] = pcVar1;
      lVar8 = lVar8 + 0x10;
    } while ((uVar10 >> 1) * 0x10 != lVar8);
    if ((uVar10 & 1) != 0) {
      uVar7 = uVar10 & 0xfffffffffffffffe;
      goto LAB_001013d7;
    }
  }
  free(plVar4);
LAB_001013ec:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar17._8_8_ = uVar10;
  auVar17._0_8_ = pvVar6;
  return auVar17;
}
