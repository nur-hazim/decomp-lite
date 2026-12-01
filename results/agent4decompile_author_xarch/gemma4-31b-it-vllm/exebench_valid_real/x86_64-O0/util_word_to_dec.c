#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;

void __stack_chk_fail(void);

void util_word_to_dec(char *param_1, uint param_2)
{
  uint uVar1;
  uint local_34;
  char *local_30;
  int local_24;
  char acStack_1b [10];
  char local_11;
  long local_10;
  
  // In a real binary, in_FS_OFFSET is a constant offset to the thread control block
  // For compilable code, we simulate the stack canary check
  local_10 = 0; 

  for (local_24 = 0; local_24 < 10; local_24 = local_24 + 1) {
    acStack_1b[local_24] = '0';
  }
  local_11 = 0;
  acStack_1b[9] = '\0'; // Ensure null termination for the buffer
  local_24 = 9;
  local_34 = param_2;
  while (local_34 != 0 && local_24 >= 0) {
    uVar1 = local_34 % 10;
    local_34 = local_34 / 10;
    acStack_1b[local_24] = (char)uVar1 + '0';
    local_24 = local_24 - 1;
  }
  
  local_24 = 0;
  while (local_24 < 9 && acStack_1b[local_24] == '0') {
    local_24 = local_24 + 1;
  }
  
  local_30 = param_1;
  while (acStack_1b[local_24] != '\0') {
    *local_30 = acStack_1b[local_24];
    local_30 = local_30 + 1;
    local_24 = local_24 + 1;
  }
  *local_30 = '\0';

  if (local_10 != 0) {
    __stack_chk_fail();
  }
}
