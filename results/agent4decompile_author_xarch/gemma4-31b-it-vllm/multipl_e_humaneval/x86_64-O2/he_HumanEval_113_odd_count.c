#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101160(long param_1,long param_2)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  void *pvVar5;
  char *pcVar6;
  void *pvVar7;
  long lVar8;
  long lVar9;
  byte *pbVar10;
  char *pcVar11;
  uint uVar12;
  ulong uVar13;
  int iVar14;
  ulong uVar15;
  long lVar16;
  long in_FS_OFFSET;
  undefined1 auVar17 [16];
  undefined8 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  long local_40;
  
  pvVar5 = (void *)0x0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((param_2 != 0) && (pvVar5 = malloc(param_2 * 8), pvVar5 != (void *)0x0)) {
    lVar16 = 0;
    local_60 = param_2;
    do {
      iVar14 = 0;
      pbVar10 = *(byte **)(param_1 + lVar16 * 8);
      if (pbVar10 != (byte *)0x0) {
        bVar2 = *pbVar10;
        while (bVar2 != 0) {
          pbVar10 = pbVar10 + 1;
          if (bVar2 < 0x3a) {
            iVar14 = (iVar14 + 1) - (uint)((0x2aa000000000000U >> ((ulong)bVar2 & 0x3f) & 1) == 0);
          }
          bVar2 = *pbVar10;
        }
      }
      pcVar11 = "the number of odd elements in the string i of the input.";
      uVar3 = __snprintf_chk(&local_58,0x18,2,0x18,&DAT_00102000,iVar14);
      lVar9 = 0;
      uVar15 = (ulong)uVar3;
      pcVar6 = "the number of odd elements in the string i of the input.";
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        lVar9 = lVar9 + (ulong)(cVar1 == 'i');
      } while (pcVar6 != "");
      pvVar7 = malloc(((long)(int)uVar3 + -1) * lVar9 + 0x39);
      if (pvVar7 != (void *)0x0) {
        lVar9 = 0;
        do {
          while( true ) {
            cVar1 = *pcVar11;
            pcVar6 = (char *)((long)pvVar7 + lVar9);
            if (cVar1 != 'i') break;
            if (uVar3 < 8) {
              if ((uVar3 & 4) == 0) {
                if (uVar3 != 0) {
                  *pcVar6 = (char)local_58;
                  if ((uVar3 & 2) != 0) {
                    *(undefined2 *)(pcVar6 + (uVar15 - 2)) =
                         *(undefined2 *)((long)&local_60 + uVar15 + 6);
                  }
                }
              }
              else {
                *(undefined4 *)pcVar6 = local_58;
                *(undefined4 *)(pcVar6 + (uVar15 - 4)) =
                     *(undefined4 *)((long)&local_60 + uVar15 + 4);
              }
            }
            else {
              *(ulong *)pcVar6 = CONCAT44(uStack_54,local_58);
              *(undefined8 *)(pcVar6 + (uVar15 - 8)) = *(undefined8 *)((long)&local_60 + uVar15);
              lVar8 = (long)pcVar6 - ((ulong)(pcVar6 + 8) & 0xfffffffffffffff8);
              uVar4 = (int)lVar8 + uVar3 & 0xfffffff8;
              if (7 < uVar4) {
                uVar12 = 0;
                do {
                  uVar13 = (ulong)uVar12;
                  uVar12 = uVar12 + 8;
                  *(undefined8 *)(((ulong)(pcVar6 + 8) & 0xfffffffffffffff8) + uVar13) =
                       *(undefined8 *)((long)&local_58 + (uVar13 - lVar8));
                } while (uVar12 < uVar4);
              }
            }
            pcVar11 = pcVar11 + 1;
            lVar9 = lVar9 + uVar15;
            if (pcVar11 == "") goto LAB_001012e8;
          }
          pcVar11 = pcVar11 + 1;
          *pcVar6 = cVar1;
          lVar9 = lVar9 + 1;
        } while (pcVar11 != "");
LAB_001012e8:
        *(undefined1 *)((long)pvVar7 + lVar9) = 0;
      }
      *(void **)((long)pvVar5 + lVar16 * 8) = pvVar7;
      lVar16 = lVar16 + 1;
      param_2 = local_60;
    } while (local_60 != lVar16);
  }
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    auVar17._8_8_ = param_2;
    auVar17._0_8_ = pvVar5;
    return auVar17;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
