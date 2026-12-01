#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void he_HumanEval_130_tri(long param_1)

{
  ulong uVar1;
  void *pvVar2;
  ulong uVar3;
  long lVar4;
  
  pvVar2 = malloc((param_1 + 1) * 8);
  uVar3 = 0;
  if (pvVar2 != (void *)0x0) {
    while ((long)uVar3 <= param_1) {
      uVar1 = uVar3 + 1;
      if ((uVar3 & 1) == 0) {
        lVar4 = ((long)uVar3 >> 1) + 1;
LAB_00101175:
        *(long *)((long)pvVar2 + uVar1 * 8 + -8) = lVar4;
        uVar3 = uVar1;
      }
      else {
        if (uVar3 != 1) {
          lVar4 = *(long *)((long)pvVar2 + uVar1 * 8 + -0x18) +
                  *(long *)((long)pvVar2 + uVar1 * 8 + -0x10) + 1 + ((long)uVar1 >> 1);
          goto LAB_00101175;
        }
        *(undefined8 *)((long)pvVar2 + 8) = 3;
        uVar3 = uVar1;
      }
    }
  }
  return;
}
