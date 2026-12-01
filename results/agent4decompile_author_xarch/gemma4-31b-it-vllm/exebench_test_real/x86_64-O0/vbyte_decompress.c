#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t ulong;

int vbyte_decompress(long param_1, ulong param_2, int *param_3)
{
  int local_c;
  
  local_c = 0;
  *param_3 = 0;
  for (; ((ulong)(param_1 + local_c) < param_2 && (*(char *)(param_1 + local_c) < 0));
      local_c = local_c + 1) {
    *param_3 = *param_3 +
               (((int)*(char *)(param_1 + local_c) & 0x7fU) <<
               ((char)(local_c << 3) - (char)local_c & 0x1fU));
  }
  if (param_2 == (ulong)(param_1 + local_c)) {
    local_c = 0;
  }
  else {
    *param_3 = *param_3 +
               (((int)*(char *)(param_1 + local_c) & 0x7fU) <<
               ((char)(local_c << 3) - (char)local_c & 0x1fU));
    local_c = local_c + 1;
  }
  return local_c;
}
