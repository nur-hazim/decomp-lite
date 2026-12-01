#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t undefined8;

void standardize(int param_1, long param_2, long param_3, long param_4, long param_5, long param_6,
                 long param_7)
{
  long lVar1;
  
  lVar1 = 0;
  do {
    if (lVar1 < param_1) {
      *(undefined8 *)(param_2 + lVar1 * 8) = *(undefined8 *)(param_5 + lVar1 * 8);
      *(undefined8 *)(param_3 + lVar1 * 8) = *(undefined8 *)(param_6 + lVar1 * 8);
      *(undefined8 *)(param_4 + lVar1 * 8) = *(undefined8 *)(param_7 + lVar1 * 8);
    }
    else {
      *(undefined8 *)(param_2 + lVar1 * 8) = 0;
      *(undefined8 *)(param_3 + lVar1 * 8) = 1;
      *(undefined8 *)(param_4 + lVar1 * 8) = 1;
    }
    lVar1 = lVar1 + 1;
  } while (lVar1 != 3);
  return;
}
