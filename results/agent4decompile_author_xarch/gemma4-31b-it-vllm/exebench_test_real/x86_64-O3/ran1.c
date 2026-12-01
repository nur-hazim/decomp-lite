#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

long DAT_00104140;
long DAT_00104040[100];

void ran1(long *param_1, int param_2)
{
  long lVar1;
  int iVar2;
  long lVar3;
  bool bVar4;
  
  lVar1 = *param_1;
  if (param_2 == 0) {
    if (lVar1 < 1) goto LAB_001012c0;
    if (DAT_00104140 != 0) goto LAB_00101220;
LAB_0010117b:
    lVar1 = 1;
  }
  else {
    if (0 < lVar1) goto LAB_0010117b;
LAB_001012c0:
    lVar3 = -lVar1;
    lVar1 = 1;
    if (lVar3 != 0) {
      lVar1 = lVar3;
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
    bVar4 = lVar3 != 0;
    lVar3 = lVar3 + -1;
    DAT_00104140 = DAT_00104040[0];
  } while (bVar4);
LAB_00101220:
  lVar1 = (lVar1 / 0x1f31d) * -0x7fffffff + lVar1 * 0x41a7;
  if (lVar1 < 0) {
    lVar1 = lVar1 + 0x7fffffff;
  }
  lVar3 = DAT_00104140 + 0x3ffffff;
  if (-1 < DAT_00104140) {
    lVar3 = DAT_00104140;
  }
  *param_1 = lVar1;
  iVar2 = (int)(lVar3 >> 0x1a);
  DAT_00104140 = DAT_00104040[iVar2];
  DAT_00104040[iVar2] = lVar1;
  return;
}
