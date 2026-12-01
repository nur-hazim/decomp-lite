#include <string.h>
#include <stdlib.h>
#include <stdio.h>

uint fmt_ulong(long param_1,ulong param_2)

{
  ulong local_28;
  char *local_20;
  uint local_14;
  ulong local_10;
  
  local_14 = 1;
  for (local_10 = param_2; 9 < local_10; local_10 = local_10 / 10) {
    local_14 = local_14 + 1;
  }
  if (param_1 != 0) {
    local_20 = (char *)(param_1 + (ulong)local_14);
    local_28 = param_2;
    do {
      local_20 = local_20 + -1;
      *local_20 = (char)local_28 + ((char)(local_28 / 10 << 2) + (char)(local_28 / 10)) * -2 + '0';
      local_28 = local_28 / 10;
    } while (local_28 != 0);
  }
  return local_14;
}
