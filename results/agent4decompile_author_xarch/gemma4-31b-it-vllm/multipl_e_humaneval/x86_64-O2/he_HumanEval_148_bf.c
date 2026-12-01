#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101180(char *param_1,char *param_2)

{
  char *__s2;
  int iVar1;
  void *pvVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  long in_FS_OFFSET;
  undefined1 auVar10 [16];
  char *local_88 [9];
  long local_40;
  
  uVar9 = 0xffffffff;
  uVar6 = 0xffffffff;
  uVar4 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_88[0] = "Mercury";
  local_88[1] = "Venus";
  local_88[2] = "Earth";
  local_88[3] = "Mars";
  local_88[4] = "Jupiter";
  local_88[5] = "Saturn";
  local_88[6] = "Uranus";
  local_88[7] = "Neptune";
  do {
    __s2 = local_88[uVar4];
    iVar1 = strcmp(param_1,__s2);
    if (iVar1 == 0) {
      uVar6 = uVar4 & 0xffffffff;
    }
    iVar1 = strcmp(param_2,__s2);
    if (iVar1 == 0) {
      uVar9 = uVar4 & 0xffffffff;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 != 8);
  iVar1 = (int)uVar6;
  if ((iVar1 != -1) && (iVar8 = (int)uVar9, iVar8 != -1)) {
    iVar3 = iVar8;
    if (iVar1 <= iVar8) {
      iVar3 = iVar1;
    }
    if (iVar1 < iVar8) {
      iVar1 = iVar8;
    }
    uVar5 = (iVar1 - iVar3) - 1;
    if (0 < (int)uVar5) {
      lVar7 = (long)(int)uVar5;
      pvVar2 = malloc(lVar7 * 8);
      if (pvVar2 != (void *)0x0) {
        pvVar2 = memcpy(pvVar2,local_88 + (iVar3 + 1),(ulong)uVar5 << 3);
        goto LAB_001012cd;
      }
    }
  }
  pvVar2 = (void *)0x0;
  lVar7 = 0;
LAB_001012cd:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    auVar10._8_8_ = lVar7;
    auVar10._0_8_ = pvVar2;
    return auVar10;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
