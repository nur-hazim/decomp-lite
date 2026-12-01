#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void util_word_to_dec(char *param_1,ulong param_2)

{
  long lVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  long lVar6;
  long in_FS_OFFSET;
  char local_1b [11];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  pcVar3 = local_1b;
  do {
    *pcVar3 = '0';
    pcVar3 = pcVar3 + 1;
  } while (pcVar3 != local_1b + 10);
  local_1b[10] = 0;
  if ((int)param_2 != 0) {
    pcVar3 = local_1b + 9;
    do {
      uVar5 = (uint)param_2;
      *pcVar3 = (char)param_2 + (char)((param_2 & 0xffffffff) / 10) * -10 + '0';
      pcVar3 = pcVar3 + -1;
      param_2 = (param_2 & 0xffffffff) / 10;
    } while (9 < uVar5);
  }
  if (local_1b[0] == '0') {
    lVar1 = 1;
    do {
      lVar6 = lVar1;
      lVar1 = lVar6 + 1;
    } while (local_1b[lVar6] == '0' && (int)lVar6 < 9);
  }
  else {
    lVar6 = 0;
  }
  cVar2 = local_1b[(int)lVar6];
  if (cVar2 != '\0') {
    pcVar3 = local_1b + (int)lVar6;
    pcVar4 = param_1;
    do {
      param_1 = pcVar4 + 1;
      *pcVar4 = cVar2;
      pcVar3 = pcVar3 + 1;
      cVar2 = *pcVar3;
      pcVar4 = param_1;
    } while (cVar2 != '\0');
  }
  *param_1 = '\0';
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
