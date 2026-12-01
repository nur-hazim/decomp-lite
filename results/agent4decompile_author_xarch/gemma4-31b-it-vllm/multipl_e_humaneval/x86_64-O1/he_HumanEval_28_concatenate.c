#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1 * he_HumanEval_28_concatenate(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  char *__s;
  size_t sVar2;
  size_t sVar3;
  ulong uVar4;
  size_t sVar5;
  undefined8 *puVar6;
  size_t sVar7;
  long lVar8;
  undefined1 *puVar9;
  undefined1 *local_40;
  
  if (param_2 == 0) {
    puVar9 = malloc(1);
    local_40 = puVar9;
    if (puVar9 == (undefined1 *)0x0) {
      return (undefined1 *)0x0;
    }
  }
  else {
    puVar1 = param_1 + param_2;
    lVar8 = 0;
    puVar6 = param_1;
    do {
      if ((char *)*puVar6 != (char *)0x0) {
        sVar2 = strlen((char *)*puVar6);
        lVar8 = lVar8 + sVar2;
      }
      puVar6 = puVar6 + 1;
    } while (puVar6 != puVar1);
    sVar2 = lVar8 + 1;
    local_40 = malloc(sVar2);
    sVar7 = sVar2;
    puVar9 = local_40;
    if (local_40 == (undefined1 *)0x0) {
      return (undefined1 *)0x0;
    }
    do {
      __s = (char *)*param_1;
      if (__s != (char *)0x0) {
        sVar3 = strlen(__s);
        __memcpy_chk(puVar9,__s,sVar3,sVar7);
        sVar5 = sVar2;
        if (sVar2 < sVar7) {
          sVar5 = sVar7;
        }
        uVar4 = (sVar3 + sVar5) - sVar7;
        if (uVar4 < sVar5) {
          uVar4 = sVar5;
        }
        sVar7 = (sVar7 - (sVar3 + sVar5)) + uVar4;
        puVar9 = puVar9 + sVar3;
      }
      param_1 = param_1 + 1;
    } while (param_1 != puVar1);
  }
  *puVar9 = 0;
  return local_40;
}
