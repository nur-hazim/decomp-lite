#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

typedef unsigned long ulong;

long FAT_parse_directory(long param_1, ulong param_2, ulong *param_3, ulong *param_4)
{
  ulong uVar1;
  long lVar2;
  
  while( true ) {
    uVar1 = *param_3;
    if (param_2 <= uVar1) break;
    if (*(char *)(param_1 + uVar1) == '\\') goto LAB_0010111b;
    *param_3 = uVar1 + 1;
  }
  lVar2 = 0;
  if (uVar1 != param_2) {
LAB_0010111b:
    *param_3 = uVar1 + 1;
    for (uVar1 = uVar1 + 2;
        (*param_4 = uVar1, uVar1 < param_2 && (*(char *)(param_1 + uVar1) != '\\'));
        uVar1 = uVar1 + 1) {
    }
    lVar2 = (long)(uVar1 - *param_3);
  }
  return lVar2;
}
