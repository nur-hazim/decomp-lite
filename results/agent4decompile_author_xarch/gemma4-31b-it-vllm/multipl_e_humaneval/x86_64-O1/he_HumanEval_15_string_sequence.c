#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char * he_HumanEval_15_string_sequence(long param_1)

{
  char *pcVar1;
  bool bVar2;
  ulong uVar3;
  char *pcVar4;
  char *pcVar5;
  long lVar6;
  char *pcVar7;
  char *pcVar8;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long in_FS_OFFSET;
  char local_38 [40];
  long local_10;
  char *pcVar9;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  lVar12 = 0;
  lVar10 = 0;
  if (param_1 < 0) {
    pcVar4 = malloc(1);
    if (pcVar4 != (char *)0x0) {
      *pcVar4 = '\0';
    }
  }
  else {
    do {
      if (lVar12 == 0) {
        lVar10 = lVar10 + 1;
        if (param_1 < 1) break;
LAB_001011bb:
        lVar10 = lVar10 + 1;
      }
      else {
        lVar6 = lVar12;
        if (lVar12 < 1) goto LAB_001011bb;
        do {
          lVar10 = lVar10 + 1;
          bVar2 = 9 < lVar6;
          lVar6 = lVar6 / 10;
        } while (bVar2);
        if (lVar12 < param_1) goto LAB_001011bb;
      }
      lVar12 = lVar12 + 1;
    } while (lVar12 <= param_1);
    pcVar4 = malloc(lVar10 + 1);
    if (pcVar4 != (char *)0x0) {
      lVar10 = 0;
      pcVar7 = pcVar4;
      do {
        if (lVar10 == 0) {
          pcVar5 = pcVar7 + 1;
          *pcVar7 = '0';
          pcVar7 = pcVar5;
          if (param_1 < 1) break;
LAB_00101278:
          *pcVar7 = ' ';
          pcVar5 = pcVar7 + 1;
        }
        else {
          lVar12 = lVar10;
          uVar3 = 0;
          if (lVar10 < 1) goto LAB_00101278;
          do {
            uVar11 = uVar3;
            local_38[uVar11] = (char)lVar12 + (char)(lVar12 / 10) * -10 + '0';
            bVar2 = 9 < lVar12;
            lVar12 = lVar12 / 10;
            uVar3 = uVar11 + 1;
          } while (bVar2);
          if (-1 < (int)uVar11) {
            pcVar5 = local_38 + (int)uVar11;
            pcVar1 = pcVar7 + (uVar11 & 0xffffffff) + 1;
            pcVar9 = pcVar7;
            do {
              pcVar8 = pcVar9 + 1;
              *pcVar9 = *pcVar5;
              pcVar5 = pcVar5 + -1;
              pcVar7 = pcVar1;
              pcVar9 = pcVar8;
            } while (pcVar8 != pcVar1);
          }
          pcVar5 = pcVar7;
          if (lVar10 < param_1) goto LAB_00101278;
        }
        lVar10 = lVar10 + 1;
        pcVar7 = pcVar5;
      } while (lVar10 <= param_1);
      *pcVar5 = '\0';
    }
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pcVar4;
}
