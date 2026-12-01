#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef int32_t undefined4;
typedef int8_t undefined1;

void squeeze_alt(long param_1, long param_2)
{
  bool bVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_14 = 0;
  for (local_18 = 0; *(char *)(param_1 + local_18) != '\0'; local_18 = local_18 + 1) {
    bVar1 = false;
    local_10 = 0;
    while ((*(char *)(param_2 + local_10) != '\0' && (!bVar1))) {
      if (*(char *)(param_1 + local_18) == *(char *)(param_2 + local_10)) {
        bVar1 = true;
      }
      local_10 = local_10 + 1;
    }
    if (!bVar1) {
      *(undefined1 *)(local_14 + param_1) = *(undefined1 *)(local_18 + param_1);
      local_14 = local_14 + 1;
    }
  }
  *(undefined1 *)(param_1 + local_14) = 0;
  return;
}
