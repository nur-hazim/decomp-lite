#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long DAT_00104010 = 0;
long DAT_00104018 = 0;
int DAT_00104020 = 0;

int iter_mgr(int param_1, long *param_2, long param_3, int *param_4)
{
  int iVar1;
  long lVar2;
  
  iVar1 = *param_4;
  if (*param_4 == 0) {
    if (DAT_00104020 == 2) {
      if (param_1 < 0) {
        DAT_00104018 = *param_2;
        lVar2 = DAT_00104018 + 1;
        if (param_3 < DAT_00104018 + 1) {
          lVar2 = param_3;
        }
        *param_2 = lVar2 + DAT_00104018;
        return iVar1;
      }
      DAT_00104010 = *param_2;
      if (param_1 != 0) {
        if (DAT_00104010 - DAT_00104018 != 1) {
          DAT_00104020 = 3;
          *param_2 = (DAT_00104010 + DAT_00104018) / 2;
          return iVar1;
        }
        return 1;
      }
      return 1;
    }
    if (2 < DAT_00104020) {
      if (DAT_00104020 != 3) {
        return iVar1;
      }
      if (param_1 < 0) {
        DAT_00104018 = *param_2;
        lVar2 = (DAT_00104018 + DAT_00104010) / 2;
        if (lVar2 < DAT_00104018 + 1) {
          lVar2 = DAT_00104018 + 1;
        }
        *param_2 = lVar2;
        return iVar1;
      }
      if (param_1 == 0) {
        return 1;
      }
      if (DAT_00104010 - DAT_00104018 != 1) {
        DAT_00104010 = *param_2;
        lVar2 = (DAT_00104010 + DAT_00104018) / 2;
        if (lVar2 < DAT_00104018 + 1) {
          lVar2 = DAT_00104018 + 1;
        }
        *param_2 = lVar2;
        return iVar1;
      }
      return 1;
    }
    if (DAT_00104020 != 0) {
      if (DAT_00104020 != 1) {
        return iVar1;
      }
      DAT_00104020 = 2;
      if (-1 < param_1) {
        return 1;
      }
      DAT_00104018 = 0;
      *param_2 = 1;
      return iVar1;
    }
  }
  else {
    *param_4 = 0;
  }
  DAT_00104020 = 1;
  *param_2 = 0;
  return 0;
}
