#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long FAT_parse_directory(long param_1,ulong param_2,ulong *param_3,ulong *param_4)

{
  ulong uVar1;
  
  uVar1 = *param_3;
  if (uVar1 < param_2) {
    while (*(char *)(param_1 + uVar1) != '\\') {
      uVar1 = uVar1 + 1;
      *param_3 = uVar1;
      if (uVar1 == param_2) {
        return 0;
      }
    }
  }
  if (param_2 != uVar1) {
    *param_3 = uVar1 + 1;
    uVar1 = uVar1 + 2;
    *param_4 = uVar1;
    while ((uVar1 < param_2 && (*(char *)(param_1 + uVar1) != '\\'))) {
      uVar1 = uVar1 + 1;
      *param_4 = uVar1;
    }
    return uVar1 - *param_3;
  }
  return 0;
}
