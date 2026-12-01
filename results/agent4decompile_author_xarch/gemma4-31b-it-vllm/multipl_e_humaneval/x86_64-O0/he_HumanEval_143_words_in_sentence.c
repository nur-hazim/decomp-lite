#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void * he_HumanEval_143_words_in_sentence(char *param_1)

{
  char cVar1;
  int iVar2;
  void *__dest;
  size_t sVar3;
  long in_FS_OFFSET;
  int local_b8;
  int local_b4;
  int local_b0;
  char local_98 [136];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1 == (char *)0x0) {
    __dest = (void *)0x0;
  }
  else {
    sVar3 = strlen(param_1);
    iVar2 = (int)sVar3;
    local_b8 = 0;
    local_b4 = 0;
    while (local_b4 < iVar2) {
      for (; (local_b0 = local_b4, local_b4 < iVar2 && (param_1[local_b4] == ' '));
          local_b4 = local_b4 + 1) {
      }
      if (iVar2 <= local_b4) break;
      for (; (local_b4 < iVar2 && (param_1[local_b4] != ' ')); local_b4 = local_b4 + 1) {
      }
      cVar1 = FUN_00101179(local_b4 - local_b0);
      if (cVar1 != '\0') {
        if (0 < local_b8) {
          local_98[local_b8] = ' ';
          local_b8 = local_b8 + 1;
        }
        for (; local_b0 < local_b4; local_b0 = local_b0 + 1) {
          local_98[local_b8] = param_1[local_b0];
          local_b8 = local_b8 + 1;
        }
      }
    }
    local_98[local_b8] = '\0';
    __dest = malloc((long)(local_b8 + 1));
    if (__dest == (void *)0x0) {
      __dest = (void *)0x0;
    }
    else {
      memcpy(__dest,local_98,(long)(local_b8 + 1));
    }
  }
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return __dest;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
