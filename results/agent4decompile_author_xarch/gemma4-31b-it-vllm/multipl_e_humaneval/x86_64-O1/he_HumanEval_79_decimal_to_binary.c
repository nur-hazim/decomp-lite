#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void he_HumanEval_79_decimal_to_binary(long param_1)

{
  bool bVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  
  if (param_1 == 0) {
    puVar3 = malloc(6);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = 0x64306264;
      *(undefined2 *)(puVar3 + 1) = 0x62;
    }
  }
  else {
    lVar7 = param_1;
    uVar6 = 0;
    if (param_1 < 1) {
      puVar2 = malloc(5);
      if (puVar2 == (undefined1 *)0x0) {
        return;
      }
      *puVar2 = 100;
      puVar2[1] = 0x62;
      uVar6 = 0;
    }
    else {
      do {
        uVar5 = uVar6;
        uVar6 = uVar5 + 1;
        bVar1 = 1 < lVar7;
        lVar7 = lVar7 / 2;
      } while (bVar1);
      puVar2 = malloc((long)(int)(uVar5 + 6));
      if (puVar2 == (undefined1 *)0x0) {
        return;
      }
      *puVar2 = 100;
      puVar2[1] = 0x62;
      if (-1 < (int)uVar5) {
        pcVar4 = puVar2 + (long)(int)uVar5 + 2;
        do {
          *pcVar4 = ((byte)param_1 & 1) + 0x30;
          param_1 = param_1 / 2;
          pcVar4 = pcVar4 + -1;
        } while (pcVar4 != puVar2 + (((long)(int)uVar5 + 1) - (ulong)uVar5));
      }
    }
    lVar7 = (long)(int)uVar6;
    puVar2[lVar7 + 2] = 100;
    puVar2[lVar7 + 3] = 0x62;
    puVar2[lVar7 + 4] = 0;
  }
  return;
}
