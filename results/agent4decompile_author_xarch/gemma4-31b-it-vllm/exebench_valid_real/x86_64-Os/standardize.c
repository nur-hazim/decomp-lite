#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void standardize(int param_1, long param_2, long param_3, long param_4, long param_5, long param_6,
                 long param_7)
{
  long lVar1;
  uint64_t uVar2;
  
  lVar1 = 0;
  do {
    if (lVar1 < param_1) {
      *(uint64_t *)(param_2 + lVar1 * 8) = *(uint64_t *)(param_5 + lVar1 * 8);
      *(uint64_t *)(param_3 + lVar1 * 8) = *(uint64_t *)(param_6 + lVar1 * 8);
      uVar2 = *(uint64_t *)(param_7 + lVar1 * 8);
    }
    else {
      *(uint64_t *)(param_2 + lVar1 * 8) = 0;
      uVar2 = 1;
      *(uint64_t *)(param_3 + lVar1 * 8) = 1;
    }
    *(uint64_t *)(param_4 + lVar1 * 8) = uVar2;
    lVar1 = lVar1 + 1;
  } while (lVar1 != 3);
  return;
}
