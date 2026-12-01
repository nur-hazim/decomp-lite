#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t undefined8;

long DAT_00104010;
long DAT_00104018;
long DAT_00104020;

undefined8 iter_mgr(int param_1, long *param_2, long param_3, int *param_4)
{
  long lVar1;
  long lVar2;
  
  if (*param_4 == 0) {
    if (DAT_00104020 == 2) {
      lVar2 = *param_2;
      if (param_1 < 0) {
        lVar1 = lVar2 + 1;
        if (param_3 < lVar2 + 1) {
          lVar1 = param_3;
        }
        lVar1 = lVar1 + lVar2;
        DAT_00104018 = lVar2;
      }
      else {
        if ((param_1 == 0) || (lVar2 - DAT_00104018 == 1)) {
          DAT_00104010 = lVar2;
          return 1;
        }
        DAT_00104020 = 3;
        lVar1 = (DAT_00104018 + lVar2) / 2;
        DAT_00104010 = lVar2;
      }
    }
    else {
      if (DAT_00104020 < 3) {
        if (DAT_00104020 != 0) {
          if (DAT_00104020 != 1) {
            return 0;
          }
          DAT_00104020 = 2;
          if (param_1 < 0) {
            *param_2 = 1;
            DAT_00104018 = 0;
            return 0;
          }
          DAT_00104020 = 2;
          return 1;
        }
        goto LAB_0010112a;
      }
      if (DAT_00104020 != 3) {
        return 0;
      }
      if (param_1 < 0) {
        DAT_00104018 = *param_2;
        lVar2 = DAT_00104010 + DAT_00104018;
      }
      else {
        if (param_1 == 0) {
          return 1;
        }
        if (DAT_00104010 - DAT_00104018 == 1) {
          return 1;
        }
        DAT_00104010 = *param_2;
        lVar2 = DAT_00104010 + DAT_00104018;
      }
      lVar1 = lVar2 / 2;
      if (lVar2 / 2 < DAT_00104018 + 1) {
        lVar1 = DAT_00104018 + 1;
      }
    }
    *param_2 = lVar1;
  }
  else {
    *param_4 = 0;
LAB_0010112a:
    DAT_00104020 = 1;
    *param_2 = 0;
  }
  return 0;
}
