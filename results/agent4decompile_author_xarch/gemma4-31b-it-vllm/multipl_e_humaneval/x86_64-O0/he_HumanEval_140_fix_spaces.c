#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void * he_HumanEval_140_fix_spaces(char *param_1)

{
  void *pvVar1;
  size_t sVar2;
  ulong local_38;
  long local_30;
  ulong local_28;
  ulong local_20;
  
  if (param_1 == (char *)0x0) {
    pvVar1 = (void *)0x0;
  }
  else {
    sVar2 = strlen(param_1);
    pvVar1 = malloc(sVar2 + 1);
    if (pvVar1 == (void *)0x0) {
      pvVar1 = (void *)0x0;
    }
    else {
      local_38 = 0;
      local_30 = 0;
      while (local_38 < sVar2) {
        if (param_1[local_38] == ' ') {
          local_28 = 0;
          for (; (local_38 < sVar2 && (param_1[local_38] == ' ')); local_38 = local_38 + 1) {
            local_28 = local_28 + 1;
          }
          if (local_28 < 3) {
            for (local_20 = 0; local_20 < local_28; local_20 = local_20 + 1) {
              *(undefined1 *)(local_30 + (long)pvVar1) = 0x5f;
              local_30 = local_30 + 1;
            }
          }
          else {
            *(undefined1 *)(local_30 + (long)pvVar1) = 0x2d;
            local_30 = local_30 + 1;
          }
        }
        else {
          *(char *)((long)pvVar1 + local_30) = param_1[local_38];
          local_38 = local_38 + 1;
          local_30 = local_30 + 1;
        }
      }
      *(undefined1 *)(local_30 + (long)pvVar1) = 0;
    }
  }
  return pvVar1;
}
