#include <string.h>
#include <stdlib.h>
#include <stdio.h>

typedef unsigned char undefined1;

int ckstrncpy(undefined1 *param_1, long param_2, int param_3)
{
  int local_c;
  
  if (((param_3 < 1) || (param_2 == 0)) || (param_1 == (undefined1 *)0x0)) {
    if (param_1 != (undefined1 *)0x0) {
      *param_1 = 0;
    }
    local_c = 0;
  }
  else {
    for (local_c = 0; (*(char *)(param_2 + local_c) != '\0' && (local_c < param_3 - 1));
        local_c = local_c + 1) {
      param_1[local_c] = *(undefined1 *)(param_2 + local_c);
    }
    param_1[local_c] = 0;
  }
  return local_c;
}
