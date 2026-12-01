#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101119(int *param_1,long param_2)

{
  int *piVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  
  if (param_2 == 0) {
    pvVar2 = (void *)0x0;
    lVar4 = 0;
  }
  else {
    lVar4 = 0;
    piVar1 = param_1;
    do {
      lVar4 = lVar4 + (ulong)(*piVar1 == 2);
      piVar1 = piVar1 + 0xe;
    } while (piVar1 != param_1 + param_2 * 0xe);
    pvVar2 = (void *)0x0;
    if (lVar4 != 0) {
      pvVar2 = malloc(lVar4 * 8);
    }
    piVar1 = param_1 + param_2 * 0xe;
    lVar3 = 0;
    do {
      if (*param_1 == 2) {
        *(undefined8 *)((long)pvVar2 + lVar3 * 8) = *(undefined8 *)(param_1 + 2);
        lVar3 = lVar3 + 1;
      }
      param_1 = param_1 + 0xe;
    } while (piVar1 != param_1);
  }
  auVar5._8_8_ = lVar4;
  auVar5._0_8_ = pvVar2;
  return auVar5;
}
