#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_83_starts_one_ends(long param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = 1;
  if (param_1 != 1) {
    lVar1 = 0x12;
    for (lVar2 = 2; lVar2 < param_1; lVar2 = lVar2 + 1) {
      lVar1 = lVar1 * 10;
    }
  }
  return lVar1;
}
