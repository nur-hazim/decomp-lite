#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101119(undefined8 *param_1,ulong param_2,undefined8 *param_3,ulong param_4)

{
  size_t sVar1;
  undefined8 *puVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  
  if (param_2 == 0) {
    uVar4 = 0;
    puVar2 = param_1;
    if (param_4 == 0) goto LAB_001011ac;
LAB_00101172:
    uVar3 = 0;
    uVar5 = 0;
    do {
      if ((char *)param_3[uVar3] != (char *)0x0) {
        sVar1 = strlen((char *)param_3[uVar3]);
        uVar5 = uVar5 + sVar1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_4);
  }
  else {
    uVar4 = 0;
    puVar2 = param_1;
    do {
      if ((char *)*puVar2 != (char *)0x0) {
        sVar1 = strlen((char *)*puVar2);
        uVar4 = uVar4 + sVar1;
      }
      puVar2 = puVar2 + 1;
    } while (puVar2 != param_1 + param_2);
    if (param_4 != 0) goto LAB_00101172;
    uVar5 = 0;
  }
  puVar2 = param_3;
  if (uVar4 <= uVar5) {
    puVar2 = param_1;
    param_4 = param_2;
  }
LAB_001011ac:
  auVar6._8_8_ = param_4;
  auVar6._0_8_ = puVar2;
  return auVar6;
}
