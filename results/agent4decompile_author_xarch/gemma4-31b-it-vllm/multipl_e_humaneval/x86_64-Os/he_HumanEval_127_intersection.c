#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined * he_HumanEval_127_intersection(long param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  
  if (param_3 < param_1) {
    param_3 = param_1;
  }
  if (param_2 < param_4) {
    param_4 = param_2;
  }
  if (param_3 <= param_4) {
    param_4 = param_4 - param_3;
    lVar1 = 2;
    if (1 < param_4) {
      while( true ) {
        if (lVar1 * lVar1 - param_4 != 0 && param_4 <= lVar1 * lVar1) {
          return &DAT_00102003;
        }
        if (param_4 % lVar1 == 0) break;
        lVar1 = lVar1 + 1;
      }
    }
  }
  return &DAT_00102000;
}
