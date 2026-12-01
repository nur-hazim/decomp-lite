#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

void extract(long param_1, int param_2, int param_3, int param_4, int param_5, int *param_6,
             int *param_7)
{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int iVar5;

  *param_6 = 0;
  *param_7 = 0;
  if (param_3 < 1) {
    if (param_3 != 0) {
      return;
    }
    iVar1 = 0;
    if (param_4 == 0 && param_5 == 0) {
      *param_7 = param_2;
      return;
    }
  }
  else {
    iVar1 = 0;
    for (iVar2 = 1; iVar2 != param_3; iVar2 = iVar2 + 1) {
      lVar4 = (long)iVar1;
      while (true) {
        if (param_2 <= (int)lVar4) {
          return;
        }
        if ((*(char *)(param_1 + lVar4) == -0x35) && (*(char *)(param_1 + 1 + lVar4) == -0x42))
          break;
        lVar4 = lVar4 + 1;
      }
      iVar1 = (int)lVar4 + 2;
    }
  }
  for (lVar4 = (long)iVar1;
      (iVar2 = (int)lVar4, iVar2 < param_2 &&
      ((*(char *)(param_1 + lVar4) != -0x35 || (*(char *)(param_1 + 1 + lVar4) != -0x42))));
      lVar4 = lVar4 + 1) {
  }
  iVar3 = 1;
  if (param_4 < 1) {
    if (param_4 != 0) {
      return;
    }
    if (param_5 == 0) {
      iVar2 = iVar2 - iVar1;
      *param_6 = iVar1;
      goto LAB_00101243;
    }
  }
  else {
    for (; iVar3 != param_4; iVar3 = iVar3 + 1) {
      lVar4 = (long)iVar1;
      while (true) {
        if (param_2 <= (int)lVar4) {
          return;
        }
        if ((*(char *)(param_1 + lVar4) == -0x35) && (*(char *)(param_1 + 1 + lVar4) == -0x43))
          break;
        lVar4 = lVar4 + 1;
      }
      iVar1 = (int)lVar4 + 2;
      if (iVar2 < iVar1) {
        return;
      }
    }
  }
  for (lVar4 = (long)iVar1;
      (iVar3 = (int)lVar4, iVar3 < iVar2 &&
      ((*(char *)(param_1 + lVar4) != -0x35 || (*(char *)(param_1 + 1 + lVar4) != -0x43))));
      lVar4 = lVar4 + 1) {
  }
  iVar5 = 1;
  if (param_5 < 1) {
    if (param_5 != 0) {
      return;
    }
    *param_6 = iVar1;
    *param_7 = iVar3 - iVar1;
  }
  else {
    for (; iVar5 < param_5; iVar5 = iVar5 + 1) {
      for (lVar4 = (long)iVar1;
          (iVar1 = (int)lVar4, iVar1 < iVar2 &&
          ((*(char *)(param_1 + lVar4) != -0x35 || (*(char *)(param_1 + 1 + lVar4) != -0x44))));
          lVar4 = lVar4 + 1) {
      }
      if (param_2 <= iVar1) {
        return;
      }
      iVar1 = iVar1 + 1;
      if (iVar3 < iVar1) {
        return;
      }
    }
  }
  for (lVar4 = (long)iVar1; iVar2 = (int)lVar4, iVar2 < iVar3; lVar4 = lVar4 + 1) {
    if ((*(char *)(param_1 + lVar4) == -0x35) && (*(char *)(param_1 + 1 + lVar4) == -0x44)) {
      if (iVar2 < iVar3) {
        *param_6 = iVar1;
        *param_7 = iVar2 - iVar1;
        return;
      }
      break;
    }
  }
  *param_6 = iVar1;
  iVar2 = iVar3 - iVar1;
LAB_00101243:
  *param_7 = iVar2;
  return;
}
