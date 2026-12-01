#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101119(long param_1)

{
  bool bVar1;
  void *pvVar2;
  undefined1 auVar3 [16];
  undefined4 local_48;
  undefined4 local_44;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (param_1 == 0) {
    pvVar2 = (void *)0x0;
    local_40 = 0;
  }
  else {
    local_40 = 0;
    bVar1 = false;
    for (local_38 = 0; *(char *)(local_38 + param_1) != '\0'; local_38 = local_38 + 1) {
      if (*(char *)(local_38 + param_1) == ' ') {
        bVar1 = false;
      }
      else if (!bVar1) {
        local_40 = local_40 + 1;
        bVar1 = true;
      }
    }
    if (local_40 == 0) {
      pvVar2 = (void *)0x0;
      local_40 = 0;
    }
    else {
      pvVar2 = malloc(local_40 << 3);
      if (pvVar2 == (void *)0x0) {
        pvVar2 = (void *)0x0;
        local_40 = 0;
      }
      else {
        local_30 = 0;
        local_48 = 0;
        local_44 = 0;
        bVar1 = false;
        for (local_28 = 0; *(char *)(local_28 + param_1) != '\0'; local_28 = local_28 + 1) {
          if (*(char *)(local_28 + param_1) == ' ') {
            if (bVar1) {
              *(long *)(local_30 * 8 + (long)pvVar2) = (long)local_44;
              bVar1 = false;
              local_30 = local_30 + 1;
            }
          }
          else {
            if (!bVar1) {
              bVar1 = true;
              local_48 = 0;
              local_44 = 0;
            }
            if (*(char *)(local_28 + param_1) == '(') {
              local_48 = local_48 + 1;
              if (local_44 < local_48) {
                local_44 = local_48;
              }
            }
            else if (*(char *)(local_28 + param_1) == ')') {
              local_48 = local_48 + -1;
            }
          }
        }
        if (bVar1) {
          *(long *)(local_30 * 8 + (long)pvVar2) = (long)local_44;
        }
      }
    }
  }
  auVar3._8_8_ = local_40;
  auVar3._0_8_ = pvVar2;
  return auVar3;
}
