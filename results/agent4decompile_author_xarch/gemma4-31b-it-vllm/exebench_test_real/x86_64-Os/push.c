#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t undefined1;

void push(undefined1 param_1, long param_2, int *param_3)
{
  int iVar1;
  
  if (*param_3 < 100) {
    iVar1 = *param_3 + 1;
    *param_3 = iVar1;
    *(undefined1 *)(param_2 + iVar1) = param_1;
  }
  return;
}
