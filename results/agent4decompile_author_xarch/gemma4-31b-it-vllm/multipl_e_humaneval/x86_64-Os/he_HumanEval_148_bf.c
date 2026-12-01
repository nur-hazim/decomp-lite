#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101159(char *param_1,char *param_2)

{
  char *__s2;
  int iVar1;
  undefined1 *puVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  ulong uVar12;
  int iVar13;
  ulong uVar14;
  long in_FS_OFFSET;
  byte bVar15;
  undefined1 auVar16 [16];
  undefined8 local_80;
  undefined1 local_78 [56];
  long local_40;
  
  bVar15 = 0;
  uVar14 = 0;
  uVar12 = 0xffffffff;
  uVar6 = 0xffffffff;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  puVar7 = &DAT_00104040;
  puVar9 = &local_80;
  for (lVar3 = 0x10; lVar3 != 0; lVar3 = lVar3 + -1) {
    *(undefined4 *)puVar9 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar9 = (undefined8 *)((long)puVar9 + 4);
  }
  do {
    __s2 = *(char **)(local_78 + uVar14 * 8 + -8);
    iVar1 = strcmp(param_1,__s2);
    if (iVar1 == 0) {
      uVar6 = uVar14 & 0xffffffff;
    }
    iVar1 = strcmp(param_2,__s2);
    if (iVar1 == 0) {
      uVar12 = uVar14 & 0xffffffff;
    }
    uVar14 = uVar14 + 1;
  } while (uVar14 != 8);
  iVar1 = (int)uVar6;
  if ((iVar1 != -1) && (iVar11 = (int)uVar12, iVar11 != -1)) {
    iVar13 = iVar11;
    if (iVar1 <= iVar11) {
      iVar13 = iVar1;
    }
    if (iVar1 < iVar11) {
      iVar1 = iVar11;
    }
    uVar5 = (iVar1 - iVar13) - 1;
    if (0 < (int)uVar5) {
      lVar3 = (long)(int)uVar5;
      puVar2 = malloc(lVar3 * 8);
      if (puVar2 != (undefined1 *)0x0) {
        puVar8 = local_78 + (long)iVar13 * 8;
        puVar10 = puVar2;
        for (lVar4 = (ulong)uVar5 << 3; lVar4 != 0; lVar4 = lVar4 + -1) {
          *puVar10 = *puVar8;
          puVar8 = puVar8 + (ulong)bVar15 * -2 + 1;
          puVar10 = puVar10 + (ulong)bVar15 * -2 + 1;
        }
        goto LAB_0010122a;
      }
    }
  }
  puVar2 = (undefined1 *)0x0;
  lVar3 = 0;
LAB_0010122a:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar16._8_8_ = lVar3;
  auVar16._0_8_ = puVar2;
  return auVar16;
}
