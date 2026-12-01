#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16]
FUN_00101159(undefined4 *param_1,undefined8 *param_2,long param_3,undefined8 param_4,
            undefined8 param_5)

{
  undefined8 *puVar1;
  char *__s;
  size_t sVar2;
  void *pvVar3;
  undefined8 uVar4;
  ulong uVar5;
  char *pcVar6;
  undefined1 auVar7 [16];
  
  if (param_3 == 0) {
    *param_1 = 0;
  }
  else {
    __s = (char *)*param_2;
    puVar1 = param_2 + param_3;
    sVar2 = strlen(__s);
    while (pcVar6 = __s, uVar5 = sVar2, param_2 = param_2 + 1, param_2 != puVar1) {
      __s = (char *)*param_2;
      sVar2 = strlen(__s);
      if (sVar2 <= uVar5) {
        sVar2 = uVar5;
        __s = pcVar6;
      }
    }
    sVar2 = uVar5 + 1;
    pvVar3 = malloc(sVar2);
    uVar4 = 0;
    if (pvVar3 != (void *)0x0) {
      uVar4 = __memcpy_chk(pvVar3,pcVar6,sVar2,sVar2);
    }
    *param_1 = 4;
    *(undefined8 *)(param_1 + 6) = uVar4;
    *(ulong *)(param_1 + 8) = uVar5;
  }
  auVar7._8_8_ = param_5;
  auVar7._0_8_ = param_1;
  return auVar7;
}
