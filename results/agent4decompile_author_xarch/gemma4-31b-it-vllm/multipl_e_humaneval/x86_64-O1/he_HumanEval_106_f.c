#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101119(long param_1)

{
  void *pvVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 auVar6 [16];
  
  if (param_1 < 1) {
    pvVar1 = (void *)0x0;
    param_1 = 0;
  }
  else {
    pvVar1 = malloc(param_1 * 8);
    if (pvVar1 == (void *)0x0) {
      param_1 = 0;
    }
    else {
      lVar4 = 2;
      uVar2 = 1;
      do {
        if ((uVar2 & 1) == 0) {
          if ((long)uVar2 < 1) {
            lVar5 = 1;
          }
          else {
            lVar3 = 1;
            lVar5 = 1;
            do {
              lVar5 = lVar5 * lVar3;
              lVar3 = lVar3 + 1;
            } while (lVar3 != lVar4);
          }
          *(long *)((long)pvVar1 + uVar2 * 8 + -8) = lVar5;
        }
        else {
          *(long *)((long)pvVar1 + uVar2 * 8 + -8) = (long)(lVar4 * uVar2) / 2;
        }
        uVar2 = uVar2 + 1;
        lVar4 = lVar4 + 1;
      } while (uVar2 != param_1 + 1U);
    }
  }
  auVar6._8_8_ = param_1;
  auVar6._0_8_ = pvVar1;
  return auVar6;
}
