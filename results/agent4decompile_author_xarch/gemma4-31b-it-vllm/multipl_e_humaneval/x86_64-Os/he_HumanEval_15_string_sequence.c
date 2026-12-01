#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1 * he_HumanEval_15_string_sequence(long param_1)

{
  undefined1 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  char *pcVar5;
  char *pcVar6;
  long lVar7;
  long lVar8;
  long in_FS_OFFSET;
  char local_29 [25];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1 < 0) {
    puVar1 = malloc(1);
    if (puVar1 != (undefined1 *)0x0) {
      *puVar1 = 0;
    }
  }
  else {
    lVar4 = 0;
    lVar7 = 1;
    while( true ) {
      if (lVar4 < param_1) {
        lVar7 = lVar7 + 1;
      }
      lVar4 = lVar4 + 1;
      lVar2 = lVar4;
      if (param_1 < lVar4) break;
      do {
        lVar7 = lVar7 + 1;
        lVar2 = lVar2 / 10;
      } while (lVar2 != 0);
    }
    puVar1 = malloc(lVar7 + 1);
    if (puVar1 != (undefined1 *)0x0) {
      *puVar1 = 0x30;
      pcVar6 = puVar1 + 1;
      lVar4 = 0;
      while( true ) {
        if (lVar4 < param_1) {
          *pcVar6 = ' ';
          pcVar6 = pcVar6 + 1;
        }
        lVar4 = lVar4 + 1;
        if (param_1 < lVar4) break;
        lVar7 = lVar4;
        lVar2 = 0;
        do {
          lVar8 = lVar2;
          lVar3 = lVar7 / 10;
          local_29[lVar8] = (char)(lVar7 % 10) + '0';
          lVar7 = lVar3;
          lVar2 = lVar8 + 1;
        } while (lVar3 != 0);
        pcVar5 = pcVar6;
        for (lVar7 = (long)(int)lVar8; (int)lVar7 != -1; lVar7 = lVar7 + -1) {
          *pcVar5 = local_29[lVar7];
          pcVar5 = pcVar5 + 1;
        }
        pcVar6 = pcVar6 + lVar8 + 1;
      }
      *pcVar6 = '\0';
    }
  }
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return puVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
