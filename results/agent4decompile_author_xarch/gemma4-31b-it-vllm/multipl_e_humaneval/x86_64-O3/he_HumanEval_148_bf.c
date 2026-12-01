#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101160(char *param_1,char *param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  long in_FS_OFFSET;
  undefined1 auVar10 [16];
  undefined8 uStack_90;
  char *local_88 [4];
  char *local_68;
  undefined *puStack_60;
  undefined *local_58;
  undefined *puStack_50;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_88[0] = "Mercury";
  local_88[1] = PTR_s_Venus_00103de0;
  local_88[2] = "Earth";
  local_88[3] = PTR_DAT_00103de8;
  local_68 = "Jupiter";
  puStack_60 = PTR_s_Saturn_00103df0;
  local_58 = PTR_s_Uranus_00103df8;
  puStack_50 = PTR_s_Neptune_00103e00;
  iVar2 = strcmp(param_1,"Mercury");
  iVar3 = strcmp(param_2,"Mercury");
  uStack_90._4_4_ = (uint)(iVar3 != 0);
  iVar3 = strcmp(param_1,"Venus");
  iVar2 = -(uint)(iVar2 != 0);
  if (iVar3 == 0) {
    iVar2 = 1;
  }
  iVar4 = strcmp(param_2,"Venus");
  iVar3 = -uStack_90._4_4_;
  if (iVar4 == 0) {
    iVar3 = 1;
  }
  iVar4 = strcmp(param_1,"Earth");
  if (iVar4 == 0) {
    iVar2 = 2;
  }
  iVar4 = strcmp(param_2,"Earth");
  if (iVar4 == 0) {
    iVar3 = 2;
  }
  iVar4 = strcmp(param_1,"Mars");
  if (iVar4 == 0) {
    iVar2 = 3;
  }
  iVar4 = strcmp(param_2,"Mars");
  if (iVar4 == 0) {
    iVar3 = 3;
  }
  iVar4 = strcmp(param_1,"Jupiter");
  if (iVar4 == 0) {
    iVar2 = 4;
  }
  iVar4 = strcmp(param_2,"Jupiter");
  if (iVar4 == 0) {
    iVar3 = 4;
  }
  iVar4 = strcmp(param_1,"Saturn");
  if (iVar4 == 0) {
    iVar2 = 5;
  }
  iVar4 = strcmp(param_2,"Saturn");
  if (iVar4 == 0) {
    iVar3 = 5;
  }
  iVar4 = strcmp(param_1,"Uranus");
  if (iVar4 == 0) {
    iVar2 = 6;
  }
  iVar4 = strcmp(param_2,"Uranus");
  if (iVar4 == 0) {
    iVar3 = 6;
  }
  iVar4 = strcmp(param_1,"Neptune");
  if (iVar4 == 0) {
    iVar4 = strcmp(param_2,"Neptune");
    iVar2 = 7;
    if (iVar4 != 0) goto LAB_0010135b;
  }
  else {
    iVar4 = strcmp(param_2,"Neptune");
    if (iVar4 == 0) {
      iVar3 = 7;
    }
LAB_0010135b:
    if ((iVar2 != -1) && (iVar3 != -1)) {
      iVar4 = iVar2;
      if (iVar3 <= iVar2) {
        iVar4 = iVar3;
      }
      if (iVar2 <= iVar3) {
        iVar2 = iVar3;
      }
      iVar2 = (iVar2 - iVar4) + -1;
      if (0 < iVar2) {
        lVar9 = (long)iVar2;
        pvVar6 = malloc(lVar9 * 8);
        if (pvVar6 != (void *)0x0) {
          uVar5 = iVar2 * 8;
          lVar1 = (long)(iVar4 + 1) * 8;
          *(undefined8 *)((long)pvVar6 + ((ulong)uVar5 - 8)) =
               *(undefined8 *)((long)&uStack_90 + (ulong)uVar5 + lVar1);
          if (7 < uVar5 - 1) {
            uVar7 = 0;
            do {
              uVar8 = (ulong)uVar7;
              uVar7 = uVar7 + 8;
              *(undefined8 *)((long)pvVar6 + uVar8) =
                   *(undefined8 *)((long)local_88 + uVar8 + lVar1);
            } while (uVar7 < uVar5 - 8);
          }
          goto LAB_001013f8;
        }
      }
    }
  }
  pvVar6 = (void *)0x0;
  lVar9 = 0;
LAB_001013f8:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar10._8_8_ = lVar9;
  auVar10._0_8_ = pvVar6;
  return auVar10;
}
