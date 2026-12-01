#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined4 * he_HumanEval_12_longest(undefined4 *param_1,undefined8 *param_2,ulong param_3)

{
  char *__s;
  undefined4 uVar1;
  size_t sVar2;
  void *unaff_RBX;
  undefined8 *puVar3;
  ulong unaff_R12;
  char *__s_00;
  
  uVar1 = 0;
  if (param_3 != 0) {
    __s_00 = (char *)*param_2;
    unaff_R12 = strlen(__s_00);
    if (1 < param_3) {
      puVar3 = param_2 + 1;
      do {
        __s = (char *)*puVar3;
        sVar2 = strlen(__s);
        if (unaff_R12 < sVar2) {
          unaff_R12 = sVar2;
          __s_00 = __s;
        }
        puVar3 = puVar3 + 1;
      } while (puVar3 != param_2 + param_3);
    }
    sVar2 = unaff_R12 + 1;
    unaff_RBX = malloc(sVar2);
    if (unaff_RBX != (void *)0x0) {
      __memcpy_chk(unaff_RBX,__s_00,sVar2,sVar2);
    }
    uVar1 = 4;
  }
  *param_1 = uVar1;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(void **)(param_1 + 6) = unaff_RBX;
  *(ulong *)(param_1 + 8) = unaff_R12;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  return param_1;
}
