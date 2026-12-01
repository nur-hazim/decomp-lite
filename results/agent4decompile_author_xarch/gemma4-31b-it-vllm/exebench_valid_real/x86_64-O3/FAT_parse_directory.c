#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long FAT_parse_directory(long param_1,ulong param_2,ulong *param_3,ulong *param_4)

{
  ulong uVar1;
  ulong uVar2;
  
  uVar1 = *param_3;
  if (uVar1 < param_2) {
    do {
      if (*(char *)(param_1 + uVar1) == '\\') goto LAB_00101122;
      uVar1 = uVar1 + 1;
      *param_3 = uVar1;
    } while (uVar1 != param_2);
  }
  else {
LAB_00101122:
    if (param_2 != uVar1) {
      uVar2 = uVar1 + 2;
      *param_3 = uVar1 + 1;
      *param_4 = uVar2;
      while ((uVar2 < param_2 && (*(char *)(param_1 + uVar2) != '\\'))) {
        uVar2 = uVar2 + 1;
        *param_4 = uVar2;
      }
      return uVar2 - *param_3;
    }
  }
  return 0;
}
