#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void he_HumanEval_130_tri(ulong param_1)

{
  void *pvVar1;
  ulong uVar2;
  ulong uVar3;
  bool bVar4;
  
  pvVar1 = malloc((param_1 + 1) * 8);
  if ((pvVar1 == (void *)0x0) || (uVar2 = 0, (long)param_1 < 0)) {
    return;
  }
  do {
    while (uVar3 = uVar2 + 1, (uVar2 & 1) == 0) {
      *(long *)((long)pvVar1 + uVar3 * 8 + -8) = ((long)uVar2 >> 1) + 1;
LAB_0010115f:
      bVar4 = param_1 == uVar2;
      uVar2 = uVar3;
      if (bVar4) {
        return;
      }
    }
    if (uVar2 == 1) {
      *(undefined8 *)((long)pvVar1 + 8) = 3;
      goto LAB_0010115f;
    }
    *(long *)((long)pvVar1 + uVar3 * 8 + -8) =
         *(long *)((long)pvVar1 + uVar3 * 8 + -0x18) + *(long *)((long)pvVar1 + uVar3 * 8 + -0x10) +
         1 + ((long)uVar3 >> 1);
    bVar4 = param_1 == uVar2;
    uVar2 = uVar3;
    if (bVar4) {
      return;
    }
  } while( true );
}
