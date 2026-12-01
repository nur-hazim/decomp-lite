#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined4 * he_HumanEval_79_decimal_to_binary(long param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  long lVar4;
  long lVar5;
  char *pcVar6;
  char *pcVar7;
  long lVar8;
  
  if (param_1 == 0) {
    puVar3 = malloc(6);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = 0x64306264;
      *(undefined2 *)(puVar3 + 1) = 0x62;
      return puVar3;
    }
    return (undefined4 *)0x0;
  }
  lVar5 = param_1;
  iVar1 = 0;
  if (param_1 < 1) {
    puVar3 = malloc(5);
    if (puVar3 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    lVar8 = 4;
    lVar4 = 3;
    *(undefined2 *)puVar3 = 0x6264;
    lVar5 = 2;
  }
  else {
    do {
      iVar2 = iVar1;
      lVar8 = (long)iVar2;
      lVar5 = lVar5 >> 1;
      iVar1 = iVar2 + 1;
    } while (lVar5 != 0);
    puVar3 = malloc((long)(iVar2 + 6));
    if (puVar3 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    *(undefined2 *)puVar3 = 0x6264;
    pcVar6 = (char *)((long)puVar3 + lVar8 + 2);
    do {
      pcVar7 = pcVar6 + -1;
      *pcVar6 = ((byte)param_1 & 1) + 0x30;
      param_1 = param_1 / 2;
      pcVar6 = pcVar7;
    } while ((char *)((long)puVar3 + 1) != pcVar7);
    lVar5 = lVar8 + 3;
    lVar4 = lVar8 + 4;
    lVar8 = lVar8 + 5;
  }
  *(undefined1 *)((long)puVar3 + lVar5) = 100;
  *(undefined1 *)((long)puVar3 + lVar4) = 0x62;
  *(undefined1 *)((long)puVar3 + lVar8) = 0;
  return puVar3;
}
