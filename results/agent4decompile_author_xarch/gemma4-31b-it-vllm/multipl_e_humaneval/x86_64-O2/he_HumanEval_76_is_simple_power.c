#include <string.h>
#include <stdlib.h>
#include <stdio.h>

bool he_HumanEval_76_is_simple_power(long param_1,long param_2)

{
  long lVar1;
  bool bVar2;
  
  bVar2 = true;
  if (((param_1 != 1) && (bVar2 = param_1 == 0, param_2 != 0)) && (bVar2 = false, param_2 != 1)) {
    if (param_2 == -1) {
      bVar2 = param_1 == -1;
    }
    else if (param_1 != 0) {
      while (lVar1 = param_1 / param_2, param_1 % param_2 == 0) {
        param_1 = lVar1;
        if (lVar1 == 1) {
          return true;
        }
      }
      bVar2 = false;
    }
  }
  return bVar2;
}
