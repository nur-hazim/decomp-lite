#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void foo4(long param_1)

{
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 10;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) * 0xc;
  return;
}
