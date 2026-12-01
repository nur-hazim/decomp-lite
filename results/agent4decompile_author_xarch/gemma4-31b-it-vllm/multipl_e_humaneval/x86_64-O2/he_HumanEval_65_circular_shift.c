#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char * he_HumanEval_65_circular_shift(ulong param_1,long param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  char *pcVar12;
  size_t __size;
  long lVar13;
  long in_FS_OFFSET;
  bool bVar14;
  undefined8 local_70;
  undefined8 auStack_68 [5];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1 == 0) {
    auStack_68[0]._0_4_ = CONCAT31(auStack_68[0]._1_3_,0x30);
    uVar11 = 1;
    lVar13 = 1;
    pcVar3 = malloc(2);
    __size = 2;
  }
  else {
    uVar7 = -param_1;
    if ((long)-param_1 < 0) {
      uVar7 = param_1;
    }
    uVar11 = 0;
    pcVar3 = (char *)auStack_68;
    do {
      uVar10 = (uint)uVar11;
      uVar9 = uVar10 + 1;
      uVar11 = (ulong)uVar9;
      *pcVar3 = (char)uVar7 + (char)(uVar7 / 10) * -10 + '0';
      bVar14 = 9 < uVar7;
      uVar7 = uVar7 / 10;
      pcVar3 = pcVar3 + 1;
    } while (bVar14);
    if ((int)uVar9 >> 1 != 0) {
      pcVar3 = (char *)((long)auStack_68 + (long)(int)uVar10);
      pcVar4 = (char *)auStack_68;
      do {
        cVar1 = *pcVar4;
        pcVar12 = pcVar4 + 1;
        *pcVar4 = *pcVar3;
        *pcVar3 = cVar1;
        pcVar3 = pcVar3 + -1;
        pcVar4 = pcVar12;
      } while ((char *)((long)auStack_68 + (long)((int)uVar9 >> 1)) != pcVar12);
    }
    lVar13 = (long)(int)uVar9;
    __size = (size_t)(int)(uVar10 + 2);
    pcVar3 = malloc(__size);
    if (7 < uVar9) {
      *(undefined8 *)(pcVar3 + ((ulong)uVar9 - 8)) =
           *(undefined8 *)((long)auStack_68 + ((ulong)uVar9 - 8));
      if (7 < uVar10) {
        uVar2 = 0;
        do {
          uVar5 = uVar2 + 8;
          *(undefined8 *)(pcVar3 + uVar2) = *(undefined8 *)((long)auStack_68 + (ulong)uVar2);
          uVar2 = uVar5;
        } while (uVar5 < (uVar10 & 0xfffffff8));
      }
      goto LAB_001011da;
    }
  }
  uVar9 = (uint)uVar11;
  if ((uVar11 & 4) == 0) {
    if (uVar9 != 0) {
      *pcVar3 = (char)auStack_68[0];
      if ((uVar11 & 2) != 0) {
        *(undefined2 *)(pcVar3 + (uVar11 - 2)) = *(undefined2 *)((long)auStack_68 + (uVar11 - 2));
      }
    }
  }
  else {
    *(undefined4 *)pcVar3 = (undefined4)auStack_68[0];
    *(undefined4 *)(pcVar3 + (uVar11 - 4)) = *(undefined4 *)((long)auStack_68 + (uVar11 - 4));
  }
LAB_001011da:
  pcVar3[lVar13] = '\0';
  local_70 = lVar13;
  pcVar4 = malloc(__size);
  if (local_70 < param_2) {
    pcVar12 = pcVar3 + (int)(uVar9 - 1);
    pcVar6 = pcVar4;
    do {
      *pcVar6 = *pcVar12;
      bVar14 = pcVar3 != pcVar12;
      pcVar12 = pcVar12 + -1;
      pcVar6 = pcVar6 + 1;
    } while (bVar14);
  }
  else {
    uVar7 = param_2 % local_70;
    uVar10 = (uint)uVar7;
    uVar9 = uVar9 - uVar10;
    if (0 < (long)uVar7) {
      uVar11 = uVar7 & 0xffffffff;
      pcVar12 = pcVar3 + (int)uVar9;
      if (uVar10 < 8) {
        if ((uVar7 & 4) == 0) {
          if ((uVar10 != 0) && (*pcVar4 = *pcVar12, (uVar7 & 2) != 0)) {
            *(undefined2 *)(pcVar4 + (uVar11 - 2)) = *(undefined2 *)(pcVar12 + (uVar11 - 2));
          }
        }
        else {
          *(undefined4 *)pcVar4 = *(undefined4 *)pcVar12;
          *(undefined4 *)(pcVar4 + (uVar11 - 4)) = *(undefined4 *)(pcVar12 + (uVar11 - 4));
        }
      }
      else {
        *(undefined8 *)(pcVar4 + (uVar11 - 8)) = *(undefined8 *)(pcVar12 + (uVar11 - 8));
        if (7 < uVar10 - 1) {
          uVar2 = 0;
          do {
            uVar5 = uVar2 + 8;
            *(undefined8 *)(pcVar4 + uVar2) = *(undefined8 *)(pcVar12 + uVar2);
            uVar2 = uVar5;
          } while (uVar5 < (uVar10 - 1 & 0xfffffff8));
        }
      }
    }
    if (0 < (int)uVar9) {
      pcVar12 = pcVar4 + uVar7;
      if (uVar9 < 8) {
        if ((uVar9 & 4) == 0) {
          if ((uVar9 != 0) && (*pcVar12 = *pcVar3, (uVar9 & 2) != 0)) {
            *(undefined2 *)(pcVar12 + ((ulong)uVar9 - 2)) =
                 *(undefined2 *)(pcVar3 + ((ulong)uVar9 - 2));
          }
        }
        else {
          *(undefined4 *)pcVar12 = *(undefined4 *)pcVar3;
          *(undefined4 *)(pcVar12 + ((ulong)uVar9 - 4)) =
               *(undefined4 *)(pcVar3 + ((ulong)uVar9 - 4));
        }
      }
      else {
        *(undefined8 *)pcVar12 = *(undefined8 *)pcVar3;
        *(undefined8 *)(pcVar12 + ((ulong)uVar9 - 8)) = *(undefined8 *)(pcVar3 + ((ulong)uVar9 - 8))
        ;
        lVar8 = (long)pcVar12 - ((ulong)(pcVar12 + 8) & 0xfffffffffffffff8);
        uVar10 = uVar9 + (int)lVar8 & 0xfffffff8;
        if (7 < uVar10) {
          uVar9 = 0;
          do {
            uVar7 = (ulong)uVar9;
            uVar9 = uVar9 + 8;
            *(undefined8 *)(((ulong)(pcVar12 + 8) & 0xfffffffffffffff8) + uVar7) =
                 *(undefined8 *)(pcVar3 + (uVar7 - lVar8));
          } while (uVar9 < uVar10);
        }
      }
    }
  }
  pcVar4[lVar13] = '\0';
  free(pcVar3);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pcVar4;
}
