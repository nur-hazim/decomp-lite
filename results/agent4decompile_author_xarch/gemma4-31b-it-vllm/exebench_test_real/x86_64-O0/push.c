#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t undefined1;

void push(undefined1 param_1, long param_2, int *param_3)
{
  if (*param_3 < 100) {
    *param_3 = *param_3 + 1;
    *(undefined1 *)((uintptr_t)*param_3 + param_2) = param_1;
  }
  return;
}
