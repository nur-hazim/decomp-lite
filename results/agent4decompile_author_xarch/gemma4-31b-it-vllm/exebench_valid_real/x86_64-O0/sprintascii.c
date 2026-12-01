#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t undefined1;
typedef uint64_t ulong;
typedef uint8_t byte;

int sprintascii(undefined1 *param_1, ulong param_2)
{
  int local_18;
  int local_14;
  
  local_14 = 0;
  for (local_18 = 0; "abcdefghijklmnopqrstuvwxyzABCDEF"[local_18] != '\0'; local_18 = local_18 + 1)
  {
    if (((long)(1ULL << ((byte)local_18 & 0x1f)) & param_2) != 0) {
      param_1[local_14] = (undefined1)"abcdefghijklmnopqrstuvwxyzABCDEF"[local_18];
      local_14 = local_14 + 1;
    }
  }
  if (local_14 == 0) {
    local_14 = 1;
    *param_1 = 0x30;
  }
  param_1[local_14] = 0;
  return local_14 + 1;
}
