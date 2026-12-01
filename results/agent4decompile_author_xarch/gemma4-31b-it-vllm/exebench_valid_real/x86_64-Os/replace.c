#include <string.h>
#include <stdlib.h>
#include <stdio.h>

typedef unsigned char undefined1;

void replace(long param_1, int param_2, char param_3, undefined1 param_4)
{
  long lVar1;
  
  for (lVar1 = 0; (int)lVar1 < param_2; lVar1 = lVar1 + 1) {
    if (*(char *)(param_1 + lVar1) == param_3) {
      *(undefined1 *)(param_1 + lVar1) = param_4;
    }
  }
  return;
}
