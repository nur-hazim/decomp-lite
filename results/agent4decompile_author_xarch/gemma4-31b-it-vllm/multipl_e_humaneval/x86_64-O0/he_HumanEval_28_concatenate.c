#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1 * he_HumanEval_28_concatenate(long param_1,ulong param_2)

{
  undefined1 *puVar1;
  size_t sVar2;
  long local_38;
  ulong local_30;
  undefined1 *local_28;
  ulong local_20;
  
  local_38 = 0;
  for (local_30 = 0; local_30 < param_2; local_30 = local_30 + 1) {
    if (*(long *)(param_1 + local_30 * 8) != 0) {
      sVar2 = strlen(*(char **)(param_1 + local_30 * 8));
      local_38 = local_38 + sVar2;
    }
  }
  puVar1 = malloc(local_38 + 1);
  if (puVar1 == (undefined1 *)0x0) {
    puVar1 = (undefined1 *)0x0;
  }
  else {
    local_28 = puVar1;
    for (local_20 = 0; local_20 < param_2; local_20 = local_20 + 1) {
      if (*(long *)(param_1 + local_20 * 8) != 0) {
        sVar2 = strlen(*(char **)(param_1 + local_20 * 8));
        memcpy(local_28,*(void **)(param_1 + local_20 * 8),sVar2);
        local_28 = local_28 + sVar2;
      }
    }
    *local_28 = 0;
  }
  return puVar1;
}
