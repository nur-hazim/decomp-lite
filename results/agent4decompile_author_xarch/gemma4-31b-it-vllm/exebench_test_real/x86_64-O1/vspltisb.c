#include <string.h>
#include <stdlib.h>
#include <stdio.h>

typedef unsigned char undefined1;

void vspltisb(undefined1 *param_1, undefined1 param_2)
{
  undefined1 *puVar1;
  
  puVar1 = param_1 + 0x10;
  do {
    *param_1 = param_2;
    param_1 = param_1 + 1;
  } while (param_1 != puVar1);
  return;
}
