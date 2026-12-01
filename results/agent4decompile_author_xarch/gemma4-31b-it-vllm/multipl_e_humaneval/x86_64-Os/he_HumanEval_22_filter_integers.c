#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void he_HumanEval_22_filter_integers(long param_1,long param_2)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  
  lVar3 = 0;
  for (lVar1 = 0; lVar1 != param_2; lVar1 = lVar1 + 1) {
    if (*(int *)(param_1 + lVar1 * 0x38) == 2) {
      lVar3 = lVar3 + 1;
    }
  }
  pvVar2 = (void *)0x0;
  if (lVar3 != 0) {
    pvVar2 = malloc(lVar3 * 8);
  }
  lVar1 = 0;
  for (lVar3 = 0; lVar3 != param_2 * 0x38; lVar3 = lVar3 + 0x38) {
    if (*(int *)(param_1 + lVar3) == 2) {
      *(undefined8 *)((long)pvVar2 + lVar1 * 8) = *(undefined8 *)(param_1 + 8 + lVar3);
      lVar1 = lVar1 + 1;
    }
  }
  return;
}
