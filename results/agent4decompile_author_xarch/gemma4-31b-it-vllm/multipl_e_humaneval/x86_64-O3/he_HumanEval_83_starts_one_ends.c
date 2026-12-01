#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_83_starts_one_ends(long param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = 1;
  if (param_1 != 1) {
    if (2 < param_1) {
      lVar2 = 2;
      lVar1 = 0x12;
      do {
        lVar2 = lVar2 + 1;
        lVar1 = lVar1 * 10;
      } while (param_1 != lVar2);
      return lVar1;
    }
    lVar1 = 0x12;
  }
  return lVar1;
}
