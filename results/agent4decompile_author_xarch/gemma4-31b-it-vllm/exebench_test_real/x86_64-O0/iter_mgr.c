#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t undefined8;

long DAT_0010400c = 0;
long DAT_00104010 = 0;
long DAT_00104018 = 0;

undefined8 iter_mgr(int param_1, long *param_2, long param_3, int *param_4)
{
  long lVar1;
  
  if (*param_4 != 0) {
    *param_4 = 0;
    DAT_0010400c = 0;
  }
  if (DAT_0010400c == 3) {
    if (param_1 < 0) {
      DAT_00104010 = *param_2;
      lVar1 = (DAT_00104018 + DAT_00104010) / 2;
      if (lVar1 <= DAT_00104010 + 1) {
        lVar1 = DAT_00104010 + 1;
      }
      *param_2 = lVar1;
      return 0;
    }
    if ((param_1 != 0) && (DAT_00104018 - DAT_00104010 != 1)) {
      DAT_00104018 = *param_2;
      lVar1 = (DAT_00104018 + DAT_00104010) / 2;
      if (lVar1 <= DAT_00104010 + 1) {
        lVar1 = DAT_00104010 + 1;
      }
      *param_2 = lVar1;
      return 0;
    }
    return 1;
  }
  if (DAT_0010400c < 4) {
    if (DAT_0010400c == 2) {
      if (param_1 < 0) {
        DAT_00104010 = *param_2;
        lVar1 = *param_2 + 1;
        if (param_3 <= *param_2 + 1) {
          lVar1 = param_3;
        }
        *param_2 = *param_2 + lVar1;
        return 0;
      }
      DAT_00104018 = *param_2;
      if ((param_1 != 0) && (DAT_00104018 - DAT_00104010 != 1)) {
        DAT_0010400c = 3;
        *param_2 = (DAT_00104018 + DAT_00104010) / 2;
        return 0;
      }
      return 1;
    }
    if (DAT_0010400c < 3) {
      if (DAT_0010400c == 0) {
        DAT_0010400c = 1;
        *param_2 = 0;
        return 0;
      }
      if (DAT_0010400c == 1) {
        DAT_0010400c = 2;
        if (param_1 < 0) {
          DAT_00104010 = 0;
          *param_2 = 1;
          return 0;
        }
        DAT_0010400c = 2;
        return 1;
      }
    }
  }
  return 0;
}
