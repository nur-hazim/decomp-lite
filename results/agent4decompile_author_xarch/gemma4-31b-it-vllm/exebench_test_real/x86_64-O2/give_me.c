#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t undefined8;

int give_me(undefined8 param_1, int *param_2)
{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*param_2 == 0) {
      *param_2 = 1;
      return iVar1;
    }
    iVar1 = iVar1 + 1;
    param_2 = param_2 + 1;
  } while (iVar1 != 0x400);
  return -1;
}
