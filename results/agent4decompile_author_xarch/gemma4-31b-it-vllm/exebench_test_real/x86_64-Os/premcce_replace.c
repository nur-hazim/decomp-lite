#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t undefined8;

undefined8 premcce_replace(long param_1, long param_2)
{
  long lVar1;
  
  lVar1 = 0;
  do {
    if (*(char *)(param_2 + lVar1) != '*') {
      *(char *)(param_1 + lVar1) = *(char *)(param_2 + lVar1);
    }
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0xe);
  return 0;
}
