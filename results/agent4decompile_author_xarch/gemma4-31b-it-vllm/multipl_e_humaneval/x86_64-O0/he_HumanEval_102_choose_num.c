#include <string.h>
#include <stdlib.h>
#include <stdio.h>

ulong he_HumanEval_102_choose_num(long param_1,ulong param_2)

{
  if ((long)param_2 < param_1) {
    param_2 = 0xffffffffffffffff;
  }
  else if ((param_2 & 1) != 0) {
    if (param_1 < (long)param_2) {
      param_2 = param_2 - 1;
    }
    else {
      param_2 = 0xffffffffffffffff;
    }
  }
  return param_2;
}
