#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

long DAT_00104040[100];
long DAT_00104140;
double _DAT_00102010;
double _DAT_00102008;

void ran1(long *param_1, int param_2)
{
  long lVar1;
  int iVar2;
  long lVar3;
  
  if (param_2 == 0) {
    lVar3 = *param_1;
    if (lVar3 < 1) goto LAB_00101143;
    if (DAT_00104140 != 0) goto LAB_001011ec;
    lVar1 = 1;
  }
  else {
    lVar3 = *param_1;
    lVar1 = 1;
    if (lVar3 < 1) {
LAB_00101143:
      lVar1 = -lVar3;
      if (lVar3 == 0) {
        lVar1 = 1;
      }
    }
  }
  lVar3 = 0x27;
  do {
    while( true ) {
      lVar1 = (lVar1 / 0x1f31d) * -0x7fffffff + lVar1 * 0x41a7;
      if (lVar1 < 0) {
        lVar1 = lVar1 + 0x7fffffff;
      }
      if ((int)lVar3 < 0x20) break;
      lVar3 = lVar3 + -1;
    }
    DAT_00104040[lVar3] = lVar1;
    lVar3 = lVar3 + -1;
  } while (lVar3 != -1);
  *param_1 = lVar1;
  DAT_00104140 = DAT_00104040[0];
LAB_001011ec:
  lVar3 = (*param_1 / 0x1f31d) * -0x7fffffff + *param_1 * 0x41a7;
  if (lVar3 < 0) {
    lVar3 = lVar3 + 0x7fffffff;
  }
  *param_1 = lVar3;
  lVar1 = DAT_00104140 + 0x3ffffff;
  if (-1 < DAT_00104140) {
    lVar1 = DAT_00104140;
  }
  iVar2 = (int)(lVar1 >> 0x1a);
  lVar1 = DAT_00104040[iVar2];
  DAT_00104140 = lVar1;
  DAT_00104040[iVar2] = lVar3;
  if (_DAT_00102010 < (double)(float)((double)lVar1 * _DAT_00102008)) {
    return;
  }
  return;
}
