#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t undefined4;

void LeftMove(undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = param_1[0xf];
  puVar2 = param_1 + 0xe;
  do {
    puVar2[1] = *puVar2;
    puVar2 = puVar2 - 1;
  } while (puVar2 != param_1 - 2);
  *param_1 = uVar1;
  return;
}
