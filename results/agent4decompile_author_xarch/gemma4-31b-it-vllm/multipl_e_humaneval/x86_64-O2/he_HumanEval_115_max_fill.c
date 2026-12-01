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
  long lVar6;
  
  if (param_2 != 0) {
    lVar6 = 0;
    plVar1 = param_1 + param_2 * 2;
    do {
      plVar4 = (long *)*param_1;
      if (param_1[1] != 0) {
        plVar2 = plVar4 + param_1[1];
        lVar5 = 0;
        do {
          lVar3 = *plVar4;
          plVar4 = plVar4 + 1;
          lVar5 = lVar5 + (unsigned long)(lVar3 == 1);
        } while (plVar2 != plVar4);
        if (0 < lVar5) {
          lVar6 = lVar6 + (lVar5 + -1 + param_3) / param_3;
        }
      }
      param_1 = param_1 + 2;
    } while (param_1 != plVar1);
    return lVar6;
  }
  return 0;
}
