#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

long DAT_00104008;
long DAT_00104028;
long DAT_00104040[64];
double _DAT_00102008;
double _DAT_00102010;

void myran2(long *param_1)
{
  int iVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = *param_1;
  if (lVar2 < 1) {
    if (lVar2 == 0) {
      *param_1 = 1;
      lVar2 = DAT_00104008;
    }
    DAT_00104008 = lVar2;
    lVar2 = *param_1;
    lVar3 = 0x27;
    do {
      while( true ) {
        lVar2 = (lVar2 / 0xd1a4) * -0x7fffffab + lVar2 * 0x9c4e;
        if (lVar2 < 0) {
          lVar2 = lVar2 + 0x7fffffab;
        }
        if ((int)lVar3 < 0x20) break;
        lVar3 = lVar3 + -1;
      }
      DAT_00104040[lVar3] = lVar2;
      lVar3 = lVar3 + -1;
    } while (lVar3 != -1);
    *param_1 = lVar2;
    DAT_00104028 = DAT_00104040[0];
  }
  lVar2 = (*param_1 / 0xd1a4) * -0x7fffffab + *param_1 * 0x9c4e;
  if (lVar2 < 0) {
    lVar2 = lVar2 + 0x7fffffab;
  }
  *param_1 = lVar2;
  DAT_00104008 = (DAT_00104008 / 0xce26) * -0x7fffff07 + DAT_00104008 * 0x9ef4;
  if (DAT_00104008 < 0) {
    DAT_00104008 = DAT_00104008 + 0x7fffff07;
  }
  iVar1 = (int)(DAT_00104028 / 0x3fffffe);
  if (iVar1 < 0 || iVar1 >= 64) iVar1 = 0;
  lVar3 = DAT_00104040[iVar1] - DAT_00104008;
  DAT_00104040[iVar1] = lVar2;
  DAT_00104028 = lVar3 + 0x7fffffaa;
  if (0 < lVar3) {
    DAT_00104028 = lVar3;
  }
  if ((double)(float)((double)DAT_00104028 * _DAT_00102008) <= _DAT_00102010) {
    return;
  }
  return;
}
