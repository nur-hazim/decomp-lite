#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t undefined8;
typedef uint32_t undefined4;

undefined8
modpars_to_struct(undefined4 *param_1, int *param_2, int *param_3, undefined4 *param_4, long param_5)
{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *param_2;
  if (iVar2 == 1) {
    *param_1 = *param_4;
  }
  else {
    if (iVar2 <= *param_3) {
      if (1 < iVar2) {
        *param_1 = *(undefined4 *)(param_5 - 8 + (long)iVar2 * 4);
      }
      return 0;
    }
    uVar1 = *param_4;
    *param_1 = uVar1;
    *param_3 = iVar2;
    *(undefined4 *)(param_5 - 8 + (long)*param_2 * 4) = uVar1;
  }
  return 1;
}
