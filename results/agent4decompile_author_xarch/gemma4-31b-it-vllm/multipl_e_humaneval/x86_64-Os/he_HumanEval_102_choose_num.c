#include <string.h>
#include <stdlib.h>
#include <stdio.h>

ulong he_HumanEval_102_choose_num(long param_1,ulong param_2)

{
  if (param_1 <= (long)param_2) {
    if ((param_2 & 1) == 0) {
      return param_2;
    }
    if (param_1 < (long)param_2) {
      return param_2 - 1;
    }
  }
  return 0xffffffffffffffff;
}
