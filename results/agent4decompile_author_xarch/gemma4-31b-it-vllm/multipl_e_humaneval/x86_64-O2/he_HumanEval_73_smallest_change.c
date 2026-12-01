#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_73_smallest_change(long *param_1,ulong param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  
  if (param_2 >> 1 != 0) {
    plVar4 = param_1 + (param_2 - 1);
    plVar1 = param_1 + (param_2 >> 1);
    lVar5 = 0;
    do {
      lVar2 = *plVar4;
      lVar3 = *param_1;
      param_1 = param_1 + 1;
      plVar4 = plVar4 + -1;
      lVar5 = lVar5 + (ulong)(lVar3 != lVar2);
    } while (plVar1 != param_1);
    return lVar5;
  }
  return 0;
}
