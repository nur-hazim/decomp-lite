#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101159(long param_1,long param_2)

{
  uint uVar1;
  byte *pbVar2;
  char *pcVar3;
  void *pvVar4;
  byte bVar5;
  long lVar6;
  long lVar7;
  char *pcVar8;
  int iVar9;
  void *pvVar10;
  uint uVar11;
  long lVar12;
  long in_FS_OFFSET;
  undefined1 auVar13 [16];
  undefined1 local_58 [24];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  pvVar10 = (void *)0x0;
  if ((param_2 != 0) && (pvVar10 = malloc(param_2 * 8), pvVar10 != (void *)0x0)) {
    lVar12 = 0;
    do {
      pbVar2 = *(byte **)(param_1 + lVar12 * 8);
      iVar9 = 0;
      if (pbVar2 != (byte *)0x0) {
        bVar5 = *pbVar2;
        if (bVar5 == 0) {
          iVar9 = 0;
        }
        else {
          do {
            pbVar2 = pbVar2 + 1;
            if (bVar5 < 0x3a) {
              iVar9 = iVar9 + ((uint)(0x2aa000000000000 >> (bVar5 & 0x3f)) & 1);
            }
            bVar5 = *pbVar2;
          } while (bVar5 != 0);
        }
      }
      uVar1 = __snprintf_chk(local_58,0x18,2,0x18,&DAT_00102000,iVar9);
      uVar11 = 0;
      if (-1 < (int)uVar1) {
        uVar11 = uVar1;
      }
      pcVar8 = "the number of odd elements in the string i of the input.";
      pcVar3 = "the number of odd elements in the string i of the input.";
      lVar7 = 0;
      do {
        lVar7 = lVar7 + (ulong)(*pcVar3 == 'i');
        pcVar3 = pcVar3 + 1;
      } while (pcVar3 != "");
      pvVar4 = malloc(((long)(int)uVar11 + -1) * lVar7 + 0x39);
      if (pvVar4 != (void *)0x0) {
        lVar7 = 0;
        do {
          if (*pcVar8 == 'i') {
            if (0 < (int)uVar1) {
              lVar6 = 0;
              do {
                *(undefined1 *)((long)pvVar4 + lVar6 + lVar7) = local_58[lVar6];
                lVar6 = lVar6 + 1;
              } while ((int)lVar6 < (int)uVar11);
              lVar7 = lVar7 + (ulong)uVar11;
            }
          }
          else {
            *(char *)((long)pvVar4 + lVar7) = *pcVar8;
            lVar7 = lVar7 + 1;
          }
          pcVar8 = pcVar8 + 1;
        } while (pcVar8 != "");
        *(undefined1 *)((long)pvVar4 + lVar7) = 0;
      }
      *(void **)((long)pvVar10 + lVar12 * 8) = pvVar4;
      lVar12 = lVar12 + 1;
    } while (param_2 != lVar12);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar13._8_8_ = param_2;
  auVar13._0_8_ = pvVar10;
  return auVar13;
}
