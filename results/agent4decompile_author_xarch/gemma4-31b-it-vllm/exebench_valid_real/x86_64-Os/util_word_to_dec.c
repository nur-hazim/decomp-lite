#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint32_t uint;

void __stack_chk_fail(void);

void util_word_to_dec(char *param_1, uint param_2)
{
  long lVar1;
  char *pcVar2;
  char local_1b [11];
  long local_10;
  
  // Note: in_FS_OFFSET is a Ghidra placeholder for the stack canary base.
  // In a compilable version, we use a local variable or omit the manual canary check.
  // To maintain functional equivalence to the decompiled logic:
  volatile long stack_canary = 0; 
  local_10 = stack_canary;

  strncpy(local_1b, "0000000000", 11);
  pcVar2 = local_1b;
  for (; param_2 != 0; param_2 = param_2 / 10) {
    pcVar2[9] = (char)(param_2 % 10) + '0';
    pcVar2 = pcVar2 - 1;
  }
  
  lVar1 = 0;
  do {
    if (local_1b[lVar1] != '0') goto LAB_00101189;
    lVar1 = lVar1 + 1;
  } while (lVar1 != 10);
  lVar1 = 9;

LAB_00101189:
  lVar1 = (long)(int)lVar1;
  while( true ) {
    if (local_1b[lVar1] == '\0') break;
    *param_1 = local_1b[lVar1];
    lVar1 = lVar1 + 1;
    param_1 = param_1 + 1;
  }
  *param_1 = '\0';

  if (local_10 != stack_canary) {
    __stack_chk_fail();
  }
  return;
}
