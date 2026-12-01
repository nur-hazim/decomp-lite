#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void * he_HumanEval_113_odd_count(long param_1,long param_2)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  void *pvVar5;
  void *pvVar6;
  char *pcVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  byte *pbVar11;
  uint uVar12;
  ulong uVar13;
  int iVar14;
  ulong uVar15;
  long lVar16;
  long in_FS_OFFSET;
  uint local_80;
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
      pbVar11 = *(byte **)(param_1 + lVar16 * 8);
      if (pbVar11 != (byte *)0x0) {
        bVar3 = *pbVar11;
        while (bVar3 != 0) {
          pbVar11 = pbVar11 + 1;
          if (bVar3 < 0x3a) {
            iVar14 = (iVar14 + 1) - (uint)((0x2aa000000000000U >> ((ulong)bVar3 & 0x3f) & 1) == 0);
          }
          bVar3 = *pbVar11;
        }
      }
      uVar4 = __snprintf_chk(&local_58,0x18,2,0x18,&DAT_00102000,iVar14);
      pvVar6 = malloc((long)(int)uVar4 * 4 + 0x35);
      if (pvVar6 != (void *)0x0) {
        uVar15 = (ulong)uVar4;
        pcVar7 = "the number of odd elements in the string i of the input.";
        lVar8 = 0;
        local_80 = uVar4 & 2;
        do {
          while( true ) {
            cVar2 = *pcVar7;
            pcVar1 = (char *)((long)pvVar6 + lVar8);
            if (cVar2 != 'i') break;
            if (uVar4 < 8) {
              if ((uVar4 & 4) == 0) {
                if (uVar4 != 0) {
                  *pcVar1 = (char)local_58;
                  if (local_80 != 0) {
                    *(undefined2 *)(pcVar1 + (uVar15 - 2)) =
                         *(undefined2 *)((long)&local_60 + uVar15 + 6);
                  }
                }
              }
              else {
                *(undefined4 *)pcVar1 = local_58;
                *(undefined4 *)(pcVar1 + (uVar15 - 4)) =
                     *(undefined4 *)((long)&local_60 + uVar15 + 4);
              }
            }
            else {
              *(ulong *)pcVar1 = CONCAT44(uStack_54,local_58);
              *(undefined8 *)(pcVar1 + (uVar15 - 8)) = *(undefined8 *)((long)&local_60 + uVar15);
              lVar10 = (long)pcVar1 - ((ulong)(pcVar1 + 8) & 0xfffffffffffffff8);
              uVar9 = (int)lVar10 + uVar4 & 0xfffffff8;
              if (7 < uVar9) {
                uVar12 = 0;
                do {
                  uVar13 = (ulong)uVar12;
                  uVar12 = uVar12 + 8;
                  *(undefined8 *)(((ulong)(pcVar1 + 8) & 0xfffffffffffffff8) + uVar13) =
                       *(undefined8 *)((long)&local_58 + (uVar13 - lVar10));
                } while (uVar12 < uVar9);
              }
            }
            pcVar7 = pcVar7 + 1;
            lVar8 = lVar8 + uVar15;
            if (pcVar7 == "") goto LAB_001012d0;
          }
          pcVar7 = pcVar7 + 1;
          *pcVar1 = cVar2;
          lVar8 = lVar8 + 1;
        } while (pcVar7 != "");
LAB_001012d0:
        *(undefined1 *)((long)pvVar6 + lVar8) = 0;
      }
      *(void **)((long)pvVar5 + lVar16 * 8) = pvVar6;
      lVar16 = lVar16 + 1;
    } while (local_60 != lVar16);
  }
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return pvVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
