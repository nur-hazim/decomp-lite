#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_10_make_palindrome(char *param_1)

{
  int iVar1;
  size_t sVar2;
  ulong uVar3;
  void *pvVar4;
  char *pcVar5;
  ulong uVar6;
  long lVar7;
  char *pcVar8;
  ulong uVar9;
  ulong uVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  sVar2 = strlen(param_1);
  iVar1 = (int)sVar2;
  if (iVar1 < 1) {
    pvVar4 = malloc((long)(iVar1 + 1));
    if (pvVar4 == (void *)0x0) {
      return 0;
    }
    lVar7 = __memcpy_chk(pvVar4,param_1,sVar2 + 1,(long)(iVar1 + 1));
    iVar12 = iVar1;
  }
  else {
    uVar6 = (ulong)(iVar1 - 1U);
    uVar9 = 0;
    uVar10 = uVar9;
    if (uVar6 != 0) {
      do {
        lVar7 = (long)(int)(iVar1 - 1U);
        uVar3 = uVar9;
        while (param_1[uVar3] == param_1[lVar7]) {
          uVar3 = uVar3 + 1;
          lVar7 = lVar7 + -1;
          uVar10 = uVar9;
          if ((int)lVar7 <= (int)uVar3) goto LAB_001011e0;
        }
        uVar10 = uVar9 + 1;
        if (uVar9 == uVar6) {
          iVar11 = (int)uVar9 + 1;
          iVar12 = iVar11 + iVar1;
          pvVar4 = malloc((long)(iVar12 + 1));
          if (pvVar4 == (void *)0x0) {
            return 0;
          }
          lVar7 = __memcpy_chk(pvVar4,param_1,sVar2 + 1,(long)(iVar12 + 1));
          goto LAB_00101219;
        }
        uVar9 = uVar10;
      } while (uVar10 != uVar6);
    }
LAB_001011e0:
    iVar11 = (int)uVar10;
    iVar12 = iVar11 + iVar1;
    pvVar4 = malloc((long)(iVar12 + 1));
    if (pvVar4 == (void *)0x0) {
      return 0;
    }
    lVar7 = __memcpy_chk(pvVar4,param_1,sVar2 + 1,(long)(iVar12 + 1));
    if (iVar11 != 0) {
LAB_00101219:
      pcVar5 = param_1 + (iVar11 + -1);
      pcVar8 = (char *)(iVar1 + lVar7);
      do {
        *pcVar8 = *pcVar5;
        bVar13 = param_1 != pcVar5;
        pcVar5 = pcVar5 + -1;
        pcVar8 = pcVar8 + 1;
      } while (bVar13);
    }
  }
  *(undefined1 *)(lVar7 + iVar12) = 0;
  return lVar7;
}
