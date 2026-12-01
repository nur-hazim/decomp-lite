#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t undefined1;

void vspltisb(long param_1, undefined1 param_2)
{
  long lVar1;
  
  lVar1 = 0;
  do {
    *(undefined1 *)(param_1 + lVar1) = param_2;
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x10);
  return;
}
