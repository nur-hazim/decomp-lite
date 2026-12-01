#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101120(int *param_1,long param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  long lVar5;
  long lVar6;
  undefined1 auVar7 [16];
  
  if (param_2 != 0) {
    lVar6 = 0;
    piVar1 = param_1 + param_2 * 0xe;
    piVar3 = param_1;
    do {
      iVar2 = *piVar3;
      piVar3 = piVar3 + 0xe;
      lVar6 = lVar6 + (ulong)(iVar2 == 2);
    } while (piVar1 != piVar3);
    pvVar4 = (void *)0x0;
    if (lVar6 != 0) {
      pvVar4 = malloc(lVar6 * 8);
    }
    lVar5 = 0;
    do {
      if (*param_1 == 2) {
        *(undefined8 *)((long)pvVar4 + lVar5 * 8) = *(undefined8 *)(param_1 + 2);
        lVar5 = lVar5 + 1;
      }
      param_1 = param_1 + 0xe;
    } while (piVar1 != param_1);
    auVar7._8_8_ = lVar6;
    auVar7._0_8_ = pvVar4;
    return auVar7;
  }
  return ZEXT816(0) << 0x40;
}
