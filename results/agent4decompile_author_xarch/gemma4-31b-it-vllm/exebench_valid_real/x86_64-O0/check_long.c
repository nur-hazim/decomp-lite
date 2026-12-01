#include <string.h>
#include <stdlib.h>
#include <stdio.h>

typedef unsigned char undefined1;

void check_long(long param_1, long param_2, undefined1 *param_3)
{
  undefined1 uVar1;
  
  if (param_2 - param_1 == 8) {
    uVar1 = 0x74;
  }
  else {
    uVar1 = 0x66;
  }
  *param_3 = uVar1;
  return;
}
