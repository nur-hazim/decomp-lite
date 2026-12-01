#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_115_max_fill(long *param_1, long param_2, long param_3)
{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  
  if (param_2 == 0) {
    lVar5 = 0;
  }
  else {
    plVar4 = param_1 + param_2 * 2;
    lVar5 = 0;
    do {
      plVar2 = (long *)*param_1;
      if (param_1[1] != 0) {
        plVar1 = plVar2 + param_1[1];
        lVar3 = 0;
        do {
          lVar3 = lVar3 + (unsigned long)(*plVar2 == 1);
          plVar2 = plVar2 + 1;
        } while (plVar2 != plVar1);
        if (0 < lVar3) {
          lVar5 = lVar5 + (lVar3 + -1 + param_3) / param_3;
        }
      }
      param_1 = param_1 + 2;
    } while (param_1 != plVar4);
  }
  return lVar5;
}
