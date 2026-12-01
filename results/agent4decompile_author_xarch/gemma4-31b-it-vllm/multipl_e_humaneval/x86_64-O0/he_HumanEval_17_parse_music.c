#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101119(long param_1)

{
  void *pvVar1;
  undefined1 auVar2 [16];
  ulong local_38;
  long local_30;
  ulong local_28;
  
  if (param_1 == 0) {
    pvVar1 = (void *)0x0;
    local_38 = 0;
  }
  else {
    local_38 = 0;
    local_30 = 0;
    while (*(char *)(local_30 + param_1) != '\0') {
      if (*(char *)(local_30 + param_1) == ' ') {
        local_30 = local_30 + 1;
      }
      else if (*(char *)(local_30 + param_1) == 'o') {
        local_38 = local_38 + 1;
        if (*(char *)(param_1 + local_30 + 1) == '|') {
          local_30 = local_30 + 2;
        }
        else {
          local_30 = local_30 + 1;
        }
      }
      else if (*(char *)(local_30 + param_1) == '.') {
        if (*(char *)(param_1 + local_30 + 1) == '|') {
          local_38 = local_38 + 1;
          local_30 = local_30 + 2;
        }
        else {
          local_30 = local_30 + 1;
        }
      }
      else {
        local_30 = local_30 + 1;
      }
    }
    if (local_38 == 0) {
      pvVar1 = (void *)0x0;
      local_38 = 0;
    }
    else {
      pvVar1 = malloc(local_38 << 3);
      if (pvVar1 == (void *)0x0) {
        pvVar1 = (void *)0x0;
        local_38 = 0;
      }
      else {
        local_28 = 0;
        local_30 = 0;
        while ((*(char *)(local_30 + param_1) != '\0' && (local_28 < local_38))) {
          if (*(char *)(local_30 + param_1) == ' ') {
            local_30 = local_30 + 1;
          }
          else if (*(char *)(local_30 + param_1) == 'o') {
            if (*(char *)(param_1 + local_30 + 1) == '|') {
              *(undefined8 *)((long)pvVar1 + local_28 * 8) = 2;
              local_30 = local_30 + 2;
              local_28 = local_28 + 1;
            }
            else {
              *(undefined8 *)((long)pvVar1 + local_28 * 8) = 4;
              local_30 = local_30 + 1;
              local_28 = local_28 + 1;
            }
          }
          else if (*(char *)(local_30 + param_1) == '.') {
            if (*(char *)(param_1 + local_30 + 1) == '|') {
              *(undefined8 *)((long)pvVar1 + local_28 * 8) = 1;
              local_30 = local_30 + 2;
              local_28 = local_28 + 1;
            }
            else {
              local_30 = local_30 + 1;
            }
          }
          else {
            local_30 = local_30 + 1;
          }
        }
      }
    }
  }
  auVar2._8_8_ = local_38;
  auVar2._0_8_ = pvVar1;
  return auVar2;
}
