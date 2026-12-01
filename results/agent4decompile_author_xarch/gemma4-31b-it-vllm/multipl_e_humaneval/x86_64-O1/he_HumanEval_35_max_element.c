#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_35_max_element(long *param_1,ulong param_2)

{
  long *plVar1;
  long lVar2;
  
  lVar2 = 0;
  if ((param_2 != 0) && (lVar2 = *param_1, 1 < param_2)) {
    plVar1 = param_1 + 1;
    do {
      if (lVar2 < *plVar1) {
        lVar2 = *plVar1;
      }
      plVar1 = plVar1 + 1;
    } while (plVar1 != param_1 + param_2);
  }
  return lVar2;
}
