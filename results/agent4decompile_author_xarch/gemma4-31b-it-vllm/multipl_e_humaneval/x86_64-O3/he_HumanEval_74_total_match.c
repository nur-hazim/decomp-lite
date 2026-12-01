#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101120(undefined8 *param_1,ulong param_2,undefined8 *param_3,ulong param_4)

{
  size_t sVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  
  if (param_2 == 0) {
    uVar2 = 0;
    uVar5 = param_4;
    if (param_4 == 0) goto LAB_001011a5;
LAB_0010116e:
    uVar5 = 0;
    uVar3 = 0;
    do {
      if ((char *)param_3[uVar5] != (char *)0x0) {
        sVar1 = strlen((char *)param_3[uVar5]);
        uVar3 = uVar3 + sVar1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_4);
  }
  else {
    uVar2 = 0;
    puVar4 = param_1;
    do {
      if ((char *)*puVar4 != (char *)0x0) {
        sVar1 = strlen((char *)*puVar4);
        uVar2 = uVar2 + sVar1;
      }
      puVar4 = puVar4 + 1;
    } while (puVar4 != param_1 + param_2);
    if (param_4 != 0) goto LAB_0010116e;
    uVar3 = 0;
  }
  uVar5 = param_2;
  if (uVar3 < uVar2) {
    param_1 = param_3;
    uVar5 = param_4;
  }
LAB_001011a5:
  auVar6._8_8_ = uVar5;
  auVar6._0_8_ = param_1;
  return auVar6;
}
