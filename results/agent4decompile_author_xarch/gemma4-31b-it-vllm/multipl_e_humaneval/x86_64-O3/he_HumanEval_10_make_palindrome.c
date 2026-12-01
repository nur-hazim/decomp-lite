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
  int iVar9;
  ulong uVar10;
  ulong uVar11;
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
    iVar9 = iVar1;
  }
  else {
    uVar6 = (ulong)(iVar1 - 1U);
    uVar10 = 0;
    uVar11 = 0;
    if (uVar6 != 0) {
      do {
        lVar7 = (long)(int)(iVar1 - 1U);
        uVar3 = uVar10;
        while (param_1[uVar3] == param_1[lVar7]) {
          uVar3 = uVar3 + 1;
          lVar7 = lVar7 + -1;
          uVar11 = uVar10;
          if ((int)lVar7 <= (int)uVar3) goto LAB_001011e0;
        }
        uVar11 = uVar10 + 1;
        if (uVar6 == uVar10) {
          iVar9 = iVar1 * 2;
          pvVar4 = malloc((long)(iVar9 + 1));
          if (pvVar4 == (void *)0x0) {
            return 0;
          }
          lVar7 = __memcpy_chk(pvVar4,param_1,sVar2 + 1,(long)(iVar9 + 1));
          iVar12 = iVar1;
          goto LAB_0010121b;
        }
        uVar10 = uVar11;
      } while (uVar6 != uVar11);
    }
LAB_001011e0:
    iVar12 = (int)uVar11;
    iVar9 = iVar12 + iVar1;
    pvVar4 = malloc((long)(iVar9 + 1));
    if (pvVar4 == (void *)0x0) {
      return 0;
    }
    lVar7 = __memcpy_chk(pvVar4,param_1,sVar2 + 1,(long)(iVar9 + 1));
    if (iVar12 != 0) {
LAB_0010121b:
      pcVar5 = param_1 + (iVar12 + -1);
      pcVar8 = (char *)(iVar1 + lVar7);
      do {
        *pcVar8 = *pcVar5;
        bVar13 = param_1 != pcVar5;
        pcVar5 = pcVar5 + -1;
        pcVar8 = pcVar8 + 1;
      } while (bVar13);
    }
  }
  *(undefined1 *)(lVar7 + iVar9) = 0;
  return lVar7;
}
