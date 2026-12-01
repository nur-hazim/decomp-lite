#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101159(char *param_1,char *param_2)

{
  char *__s2;
  int iVar1;
  void *pvVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  long in_FS_OFFSET;
  undefined1 auVar10 [16];
  char *local_88 [9];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_88[0] = "Mercury";
  local_88[1] = "Venus";
  local_88[2] = "Earth";
  local_88[3] = "Mars";
  local_88[4] = "Jupiter";
  local_88[5] = "Saturn";
  local_88[6] = "Uranus";
  local_88[7] = "Neptune";
  uVar5 = 0;
  uVar9 = 0xffffffff;
  uVar6 = 0xffffffff;
  do {
    __s2 = local_88[uVar5];
    iVar1 = strcmp(param_1,__s2);
    if (iVar1 == 0) {
      uVar6 = uVar5 & 0xffffffff;
    }
    iVar1 = strcmp(param_2,__s2);
    if (iVar1 == 0) {
      uVar9 = uVar5 & 0xffffffff;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 != 8);
  iVar1 = (int)uVar6;
  if ((iVar1 == -1) || (iVar8 = (int)uVar9, iVar8 == -1)) {
    pvVar2 = (void *)0x0;
    lVar7 = 0;
  }
  else {
    iVar4 = iVar8;
    if (iVar1 <= iVar8) {
      iVar4 = iVar1;
    }
    if (iVar1 < iVar8) {
      iVar1 = iVar8;
    }
    iVar1 = (iVar1 - iVar4) + -1;
    if (iVar1 < 1) {
      pvVar2 = (void *)0x0;
      lVar7 = 0;
    }
    else {
      lVar7 = (long)iVar1;
      pvVar2 = malloc(lVar7 * 8);
      if (pvVar2 == (void *)0x0) {
        lVar7 = 0;
      }
      else {
        lVar3 = 0;
        do {
          *(char **)((long)pvVar2 + lVar3 * 8) = local_88[(long)iVar4 + lVar3 + 1];
          lVar3 = lVar3 + 1;
        } while ((int)lVar3 < iVar1);
      }
    }
  }
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    auVar10._8_8_ = lVar7;
    auVar10._0_8_ = pvVar2;
    return auVar10;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
