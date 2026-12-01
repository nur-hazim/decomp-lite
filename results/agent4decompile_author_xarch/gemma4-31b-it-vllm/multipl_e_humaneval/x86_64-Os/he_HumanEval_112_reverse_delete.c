#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void he_HumanEval_112_reverse_delete(char *param_1,char *param_2)

{
  size_t sVar1;
  size_t sVar2;
  void *pvVar3;
  size_t sVar4;
  ulong uVar5;
  ulong uVar6;
  size_t sVar7;
  
  sVar1 = strlen(param_1);
  sVar2 = strlen(param_2);
  pvVar3 = malloc(sVar1 + 1);
  if (pvVar3 != (void *)0x0) {
    uVar6 = 0;
    for (sVar4 = 0; sVar4 != sVar1; sVar4 = sVar4 + 1) {
      for (sVar7 = 0; sVar7 != sVar2; sVar7 = sVar7 + 1) {
        if (param_1[sVar4] == param_2[sVar7]) goto LAB_00101194;
      }
      *(char *)((long)pvVar3 + uVar6) = param_1[sVar4];
      uVar6 = uVar6 + 1;
LAB_00101194:
    }
    *(undefined1 *)((long)pvVar3 + uVar6) = 0;
    if (uVar6 != 0) {
      for (uVar5 = 0;
          (uVar6 = uVar6 - 1, uVar5 < uVar6 &&
          (*(char *)((long)pvVar3 + uVar5) == *(char *)((long)pvVar3 + uVar6))); uVar5 = uVar5 + 1)
      {
      }
    }
  }
  return;
}
