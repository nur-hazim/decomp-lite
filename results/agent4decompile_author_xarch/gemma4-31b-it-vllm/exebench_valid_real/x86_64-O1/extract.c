#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void extract(long param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,
                 int *param_7)

{
  int iVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  *param_6 = 0;
  *param_7 = 0;
  if (param_3 < 1) {
    if (param_3 < 0) {
      return;
    }
    iVar1 = 0;
    if (param_4 == 0 && param_5 == 0) {
      *param_7 = param_2;
      return;
    }
  }
  else if (param_3 < 2) {
    iVar1 = 0;
  }
  else {
    iVar5 = 1;
    iVar1 = 0;
    do {
      if (param_2 <= iVar1) {
        return;
      }
      lVar3 = (long)iVar1;
      while ((*(char *)(param_1 + lVar3) != -0x35 || (*(char *)(param_1 + 1 + lVar3) != -0x42))) {
        lVar3 = lVar3 + 1;
        if (param_2 <= (int)lVar3) {
          return;
        }
      }
      if (param_2 <= (int)lVar3) {
        return;
      }
      iVar1 = (int)lVar3 + 2;
      iVar5 = iVar5 + 1;
    } while (param_3 != iVar5);
  }
  iVar5 = iVar1;
  if (iVar1 < param_2) {
    pcVar4 = (char *)(param_1 + 1 + (long)iVar1);
    iVar6 = iVar1;
    do {
      if ((pcVar4[-1] == -0x35) && (iVar5 = iVar6, *pcVar4 == -0x42)) break;
      iVar6 = iVar6 + 1;
      pcVar4 = pcVar4 + 1;
      iVar5 = param_2;
    } while (param_2 != iVar6);
  }
  if (param_4 < 1) {
    if (param_4 < 0) {
      return;
    }
    if (param_5 == 0) {
      *param_6 = iVar1;
      *param_7 = iVar5 - iVar1;
      return;
    }
  }
  else if (1 < param_4) {
    iVar6 = 1;
    do {
      if (param_2 <= iVar1) {
        return;
      }
      lVar3 = (long)iVar1;
      while ((*(char *)(param_1 + lVar3) != -0x35 || (*(char *)(param_1 + 1 + lVar3) != -0x43))) {
        lVar3 = lVar3 + 1;
        if (param_2 <= (int)lVar3) {
          return;
        }
      }
      if (param_2 <= (int)lVar3) {
        return;
      }
      iVar1 = (int)lVar3 + 2;
      if (iVar5 < iVar1) {
        return;
      }
      iVar6 = iVar6 + 1;
    } while (param_4 != iVar6);
  }
  iVar6 = iVar1;
  if (iVar1 < iVar5) {
    pcVar4 = (char *)(param_1 + 1 + (long)iVar1);
    iVar7 = iVar1;
    do {
      if ((pcVar4[-1] == -0x35) && (iVar6 = iVar7, *pcVar4 == -0x43)) break;
      iVar7 = iVar7 + 1;
      pcVar4 = pcVar4 + 1;
      iVar6 = iVar5;
    } while (iVar7 != iVar5);
  }
  if (param_5 < 1) {
    if (param_5 < 0) {
      return;
    }
    *param_6 = iVar1;
    *param_7 = iVar6 - iVar1;
  }
  else if (1 < param_5) {
    iVar7 = 1;
    do {
      iVar2 = iVar1;
      if (iVar1 < iVar5) {
        pcVar4 = (char *)(param_1 + 1 + (long)iVar1);
        do {
          if ((pcVar4[-1] == -0x35) && (iVar2 = iVar1, *pcVar4 == -0x44)) break;
          iVar1 = iVar1 + 1;
          pcVar4 = pcVar4 + 1;
          iVar2 = iVar5;
        } while (iVar1 != iVar5);
      }
      if (param_2 <= iVar2) {
        return;
      }
      iVar1 = iVar2 + 1;
      if (iVar6 < iVar1) {
        return;
      }
      iVar7 = iVar7 + 1;
    } while (param_5 != iVar7);
  }
  if (iVar1 < iVar6) {
    pcVar4 = (char *)(param_1 + 1 + (long)iVar1);
    iVar5 = iVar1;
    do {
      if ((pcVar4[-1] == -0x35) && (*pcVar4 == -0x44)) {
        if (iVar5 < iVar6) {
          *param_6 = iVar1;
          *param_7 = iVar5 - iVar1;
          return;
        }
        break;
      }
      iVar5 = iVar5 + 1;
      pcVar4 = pcVar4 + 1;
    } while (iVar5 != iVar6);
  }
  *param_6 = iVar1;
  *param_7 = iVar6 - iVar1;
  return;
}
