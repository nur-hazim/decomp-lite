#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101159(long param_1,long param_2)

{
  ulong uVar1;
  long *plVar2;
  size_t __size;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  void *__ptr;
  ulong uVar6;
  void *pvVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined4 *puVar12;
  long in_FS_OFFSET;
  byte bVar13;
  undefined1 auVar14 [16];
  undefined8 local_80 [10];
  long local_30;
  
  bVar13 = 0;
  uVar11 = 0;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  for (lVar5 = 0; lVar5 != param_2; lVar5 = lVar5 + 1) {
    uVar11 = uVar11 + (*(long *)(param_1 + lVar5 * 8) - 1U < 9);
  }
  pvVar7 = (void *)0x0;
  if (uVar11 != 0) {
    __size = uVar11 * 8;
    __ptr = malloc(__size);
    lVar8 = 0;
    for (lVar5 = 0; lVar5 != param_2; lVar5 = lVar5 + 1) {
      lVar3 = *(long *)(param_1 + lVar5 * 8);
      if (lVar3 - 1U < 9) {
        *(long *)((long)__ptr + lVar8 * 8) = lVar3;
        lVar8 = lVar8 + 1;
      }
    }
    uVar6 = 0;
    while (uVar6 < uVar11 - 1) {
      uVar1 = uVar6 + 1;
      uVar9 = uVar1;
      while( true ) {
        plVar2 = (long *)((long)__ptr + uVar6 * 8);
        lVar5 = *plVar2;
        if (uVar11 <= uVar9) break;
        if (*(long *)((long)__ptr + uVar9 * 8) < lVar5) {
          uVar6 = uVar9;
        }
        uVar9 = uVar9 + 1;
      }
      *plVar2 = *(long *)((long)__ptr + uVar1 * 8 + -8);
      *(long *)((long)__ptr + uVar1 * 8 + -8) = lVar5;
      uVar6 = uVar1;
    }
    puVar10 = (undefined8 *)((long)__ptr + __size);
    for (uVar6 = 0; puVar10 = puVar10 + -1, uVar11 >> 1 != uVar6; uVar6 = uVar6 + 1) {
      uVar4 = *(undefined8 *)((long)__ptr + uVar6 * 8);
      *(undefined8 *)((long)__ptr + uVar6 * 8) = *puVar10;
      *puVar10 = uVar4;
    }
    puVar12 = &DAT_00104040;
    puVar10 = local_80;
    for (lVar5 = 0x14; lVar5 != 0; lVar5 = lVar5 + -1) {
      *(undefined4 *)puVar10 = *puVar12;
      puVar12 = puVar12 + (ulong)bVar13 * -2 + 1;
      puVar10 = (undefined8 *)((long)puVar10 + ((ulong)bVar13 * -2 + 1) * 4);
    }
    pvVar7 = malloc(__size);
    uVar6 = 0;
    do {
      *(undefined8 *)((long)pvVar7 + uVar6 * 8) = local_80[*(long *)((long)__ptr + uVar6 * 8)];
      uVar6 = uVar6 + 1;
    } while (uVar11 != uVar6);
    free(__ptr);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar14._8_8_ = uVar11;
  auVar14._0_8_ = pvVar7;
  return auVar14;
}
