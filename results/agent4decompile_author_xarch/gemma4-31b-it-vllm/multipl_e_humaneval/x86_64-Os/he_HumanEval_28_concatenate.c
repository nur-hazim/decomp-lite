#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1 * he_HumanEval_28_concatenate(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  char *__s;
  size_t sVar2;
  undefined1 *puVar3;
  size_t sVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  size_t sVar9;
  undefined1 *puVar10;
  
  lVar7 = 0;
  for (lVar8 = 0; lVar8 != param_2; lVar8 = lVar8 + 1) {
    if ((char *)param_1[lVar8] != (char *)0x0) {
      sVar2 = strlen((char *)param_1[lVar8]);
      lVar7 = lVar7 + sVar2;
    }
  }
  sVar2 = lVar7 + 1;
  puVar3 = malloc(sVar2);
  if (puVar3 != (undefined1 *)0x0) {
    puVar1 = param_1 + lVar8;
    sVar9 = sVar2;
    puVar10 = puVar3;
    for (; param_1 != puVar1; param_1 = param_1 + 1) {
      __s = (char *)*param_1;
      if (__s != (char *)0x0) {
        sVar4 = strlen(__s);
        __memcpy_chk(puVar10,__s,sVar4,sVar9);
        uVar6 = sVar9;
        if (sVar9 <= sVar2) {
          uVar6 = sVar2;
        }
        uVar5 = (sVar4 + uVar6) - sVar9;
        if (uVar5 < uVar6) {
          uVar5 = uVar6;
        }
        puVar10 = puVar10 + sVar4;
        sVar9 = (sVar9 - (sVar4 + uVar6)) + uVar5;
      }
    }
    *puVar10 = 0;
  }
  return puVar3;
}
