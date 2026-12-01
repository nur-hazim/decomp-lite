#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef unsigned long ulong;
typedef unsigned int uint;

void __stack_chk_fail(void);

void util_word_to_dec(char *param_1, ulong param_2)
{
  uint16_t uVar1;
  long lVar2;
  char *pcVar3;
  uint uVar4;
  char local_1b [11];
  long local_10;
  
  // In a real binary, in_FS_OFFSET is handled by the compiler for stack canaries
  // We simulate the canary check logic here.
  local_10 = 0; 

  pcVar3 = local_1b + 9;
  strncpy(local_1b, "0000000000", 11);
  
  // Mimicking the decompiled access to local_1b._8_2_ (offset 8, size 2)
  uVar1 = *(uint16_t*)(&local_1b[8]);

  if ((int)param_2 != 0) {
    do {
      uVar4 = (uint)param_2;
      *pcVar3 = (char)(param_2 % 10) + '0';
      param_2 = (param_2 & 0xffffffff) / 10;
      pcVar3 = pcVar3 - 1;
    } while (9 < uVar4);
  }

  lVar2 = 1;
  do {
    if (local_1b[lVar2] != '0') {
        goto LAB_001011c4;
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 10);

  local_1b[9] = '0';
  lVar2 = 9;

LAB_001011c4:
  pcVar3 = local_1b + (int)lVar2;
  while (*pcVar3 != '\0' && pcVar3 < (local_1b + 11)) {
    *param_1 = *pcVar3;
    param_1 = param_1 + 1;
    pcVar3 = pcVar3 + 1;
  }
  *param_1 = '\0';

  if (local_10 != 0) {
    *(uint16_t*)(&local_1b[8]) = uVar1;
    __stack_chk_fail();
  }
}
