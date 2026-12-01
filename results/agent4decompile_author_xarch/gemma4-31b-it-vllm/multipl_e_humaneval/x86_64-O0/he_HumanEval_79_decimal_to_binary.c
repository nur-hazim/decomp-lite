#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined4 * he_HumanEval_79_decimal_to_binary(ulong param_1)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  int local_30;
  int local_2c;
  ulong local_28;
  ulong local_20;
  
  if (param_1 == 0) {
    puVar1 = malloc(6);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      *puVar1 = 0x64306264;
      *(undefined2 *)(puVar1 + 1) = 0x62;
    }
  }
  else {
    local_30 = 0;
    for (local_20 = param_1; 0 < (long)local_20; local_20 = (long)local_20 / 2) {
      local_30 = local_30 + 1;
    }
    puVar1 = malloc((long)(local_30 + 5));
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      *(undefined1 *)puVar1 = 100;
      *(undefined1 *)((long)puVar1 + 1) = 0x62;
      local_28 = param_1;
      local_2c = local_30;
      while (local_2c = local_2c + -1, -1 < local_2c) {
        if ((local_28 & 1) == 0) {
          uVar2 = 0x30;
        }
        else {
          uVar2 = 0x31;
        }
        *(undefined1 *)((long)puVar1 + (long)local_2c + 2) = uVar2;
        local_28 = (long)local_28 / 2;
      }
      *(undefined1 *)((long)puVar1 + (long)local_30 + 2) = 100;
      *(undefined1 *)((long)puVar1 + (long)local_30 + 3) = 0x62;
      *(undefined1 *)((long)puVar1 + (long)local_30 + 4) = 0;
    }
  }
  return puVar1;
}
