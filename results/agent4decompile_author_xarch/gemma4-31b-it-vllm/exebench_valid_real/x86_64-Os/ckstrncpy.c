#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

typedef unsigned char undefined1;

int ckstrncpy(undefined1 *param_1, long param_2, int param_3)
{
  long lVar1;
  
  if ((param_3 < 1) || (param_2 == 0)) {
    if (param_1 != (undefined1 *)0x0) {
      *param_1 = 0;
    }
  }
  else if (param_1 != (undefined1 *)0x0) {
    lVar1 = 0;
    while( true ) {
      if ((*(char *)(param_2 + lVar1) == '\0') || (param_3 - 1 <= (int)lVar1)) break;
      param_1[lVar1] = *(char *)(param_2 + lVar1);
      lVar1 = lVar1 + 1;
    }
    param_1[lVar1] = 0;
    return (int)lVar1;
  }
  return 0;
}
