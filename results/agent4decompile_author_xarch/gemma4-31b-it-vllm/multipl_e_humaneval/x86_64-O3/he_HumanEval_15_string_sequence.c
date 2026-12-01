#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1 * he_HumanEval_15_string_sequence(long param_1)

{
  char cVar1;
  undefined1 *puVar2;
  char *pcVar3;
  char *pcVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  char *pcVar8;
  char *pcVar9;
  ulong uVar10;
  ulong uVar11;
  long in_FS_OFFSET;
  char local_38 [40];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1 < 0) {
    puVar2 = malloc(1);
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0;
    }
  }
  else {
    uVar10 = 1;
    lVar7 = 2;
    uVar11 = uVar10;
    if (param_1 == 0) {
      lVar7 = 1;
    }
    else {
      do {
        do {
          lVar6 = lVar7;
          lVar7 = lVar6 + 1;
          uVar10 = uVar10 / 10;
        } while (uVar10 != 0);
        if ((long)uVar11 < param_1) {
          lVar7 = lVar6 + 2;
        }
        uVar10 = uVar11 + 1;
        uVar11 = uVar10;
      } while ((long)uVar10 <= param_1);
    }
    puVar2 = malloc(lVar7 + 1);
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0x30;
      pcVar4 = puVar2 + 1;
      uVar11 = 0;
      pcVar9 = pcVar4;
      if (param_1 != 0) {
        do {
          *pcVar4 = ' ';
          pcVar9 = pcVar4 + 1;
          do {
            uVar11 = uVar11 + 1;
            if (param_1 < (long)uVar11) goto LAB_00101258;
            uVar10 = uVar11;
            lVar7 = 0;
            do {
              lVar6 = lVar7;
              uVar5 = uVar10 / 10;
              local_38[lVar6] = (char)uVar10 + (char)uVar5 * -10 + '0';
              uVar10 = uVar5;
              lVar7 = lVar6 + 1;
            } while (uVar5 != 0);
            pcVar4 = pcVar9 + lVar6 + 1;
            pcVar3 = local_38 + (int)lVar6;
            pcVar8 = pcVar9;
            do {
              cVar1 = *pcVar3;
              pcVar9 = pcVar8 + 1;
              pcVar3 = pcVar3 + -1;
              *pcVar8 = cVar1;
              pcVar8 = pcVar9;
            } while (pcVar9 != pcVar4);
          } while (param_1 <= (long)uVar11);
        } while( true );
      }
LAB_00101258:
      *pcVar9 = '\0';
    }
  }
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return puVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
