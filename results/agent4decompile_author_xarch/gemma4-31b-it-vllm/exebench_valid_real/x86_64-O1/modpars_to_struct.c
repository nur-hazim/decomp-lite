#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t undefined8;
typedef uint32_t undefined4;

undefined8
modpars_to_struct(undefined4 *param_1, int *param_2, int *param_3, undefined4 *param_4, long param_5)
{
  int iVar1;
  
  iVar1 = *param_2;
  if (iVar1 == 1) {
    *param_1 = *param_4;
    return 1;
  }
  if (iVar1 <= *param_3) {
    if (1 < iVar1) {
      *param_1 = *(undefined4 *)(param_5 - 8 + (long)iVar1 * 4);
      return 0;
    }
    return 0;
  }
  *param_1 = *param_4;
  iVar1 = *param_2;
  *param_3 = iVar1;
  *(undefined4 *)(param_5 - 8 + (long)iVar1 * 4) = *param_4;
  return 1;
}
