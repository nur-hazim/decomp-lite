#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void * he_HumanEval_10_make_palindrome(char *param_1)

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
  int iVar10;
  bool bVar11;
  
  if (param_1 == (char *)0x0) {
    pvVar4 = (void *)0x0;
  }
  else {
    sVar2 = strlen(param_1);
    iVar1 = (int)sVar2;
    if (iVar1 < 1) {
      pvVar4 = malloc((long)(iVar1 + 1));
      if (pvVar4 == (void *)0x0) {
        return (void *)0x0;
      }
      __strcpy_chk(pvVar4,param_1,(long)(iVar1 + 1));
      iVar10 = iVar1;
    }
    else {
      uVar6 = 0;
      do {
        iVar9 = (int)uVar6;
        if (uVar6 == iVar1 - 1) goto LAB_001011cb;
        lVar7 = (long)(iVar1 + -1);
        uVar3 = uVar6;
        while (param_1[uVar3] == param_1[lVar7]) {
          uVar3 = uVar3 + 1;
          lVar7 = lVar7 + -1;
          if ((int)lVar7 <= (int)uVar3) goto LAB_001011cb;
        }
        bVar11 = uVar6 != iVar1 - 1;
        uVar6 = uVar6 + 1;
      } while (bVar11);
      iVar9 = iVar9 + 1;
LAB_001011cb:
      iVar10 = iVar9 + iVar1;
      pvVar4 = malloc((long)(iVar10 + 1));
      if (pvVar4 == (void *)0x0) {
        return (void *)0x0;
      }
      __strcpy_chk(pvVar4,param_1,(long)(iVar10 + 1));
      if (0 < iVar9) {
        pcVar8 = (char *)((long)iVar1 + (long)pvVar4);
        pcVar5 = param_1 + (long)iVar9 + -1;
        do {
          *pcVar8 = *pcVar5;
          pcVar8 = pcVar8 + 1;
          bVar11 = pcVar5 != param_1;
          pcVar5 = pcVar5 + -1;
        } while (bVar11);
      }
    }
    *(undefined1 *)((long)pvVar4 + (long)iVar10) = 0;
  }
  return pvVar4;
}
