#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined4 *
he_HumanEval_12_longest(undefined4 *param_1,undefined8 *param_2,long param_3,undefined8 param_4,
            undefined8 param_5)

{
  char *__s;
  undefined4 uVar1;
  size_t sVar2;
  void *pvVar3;
  ulong unaff_RBX;
  char *__s_00;
  undefined8 *puVar4;
  
  uVar1 = 0;
  if (param_3 != 0) {
    __s_00 = (char *)*param_2;
    unaff_RBX = strlen(__s_00);
    if (param_3 != 1) {
      puVar4 = param_2 + 1;
      do {
        __s = (char *)*puVar4;
        sVar2 = strlen(__s);
        if (unaff_RBX < sVar2) {
          unaff_RBX = sVar2;
          __s_00 = __s;
        }
        puVar4 = puVar4 + 1;
      } while (puVar4 != param_2 + param_3);
    }
    sVar2 = unaff_RBX + 1;
    pvVar3 = malloc(sVar2);
    param_5 = 0;
    if (pvVar3 != (void *)0x0) {
      param_5 = __memcpy_chk(pvVar3,__s_00,sVar2,sVar2);
    }
    uVar1 = 4;
  }
  *param_1 = uVar1;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 6) = param_5;
  *(ulong *)(param_1 + 8) = unaff_RBX;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  return param_1;
}
