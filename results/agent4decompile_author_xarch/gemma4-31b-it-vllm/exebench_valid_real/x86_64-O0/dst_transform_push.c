#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t undefined8;

undefined8 dst_transform_push(undefined8 param_1, long param_2, int *param_3)
{
  int iVar1;
  
  if (*param_3 < 0x10) {
    iVar1 = *param_3;
    *param_3 = iVar1 + 1;
    *(undefined8 *)(param_2 + (long)iVar1 * 8) = param_1;
  }
  return param_1;
}
