#include <string.h>
#include <stdlib.h>
#include <stdio.h>

bool he_HumanEval_76_is_simple_power(long param_1,long param_2)

{
  bool bVar1;
  
  bVar1 = true;
  if (param_1 != 1) {
    if (param_2 == 0) {
      return param_1 == 0;
    }
    bVar1 = false;
    if (param_2 != 1) {
      if (param_2 == -1) {
        return param_1 == -1;
      }
      if (param_1 == 0) {
        return false;
      }
      do {
        if (param_1 % param_2 != 0) {
          return false;
        }
        param_1 = param_1 / param_2;
      } while (param_1 != 1);
      bVar1 = true;
    }
  }
  return bVar1;
}
