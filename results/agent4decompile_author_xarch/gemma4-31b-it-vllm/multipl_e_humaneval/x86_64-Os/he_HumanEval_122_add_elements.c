#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_122_add_elements(long param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar3 = 0;
  for (lVar2 = 0; (lVar2 != param_3 && (param_2 != lVar2)); lVar2 = lVar2 + 1) {
    lVar1 = *(long *)(param_1 + lVar2 * 8);
    if (lVar1 + 99U < 199) {
      lVar3 = lVar3 + lVar1;
    }
  }
  return lVar3;
}
