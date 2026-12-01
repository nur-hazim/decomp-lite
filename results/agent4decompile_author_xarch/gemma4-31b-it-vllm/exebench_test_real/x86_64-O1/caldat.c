#include <string.h>
#include <stdlib.h>
#include <stdio.h>

double DAT_00102000 = 0.0;
double _DAT_00102008 = 1.0;
double _DAT_00102010 = 0.0;
double _DAT_00102018 = 1.0;
double _DAT_00102020 = 0.0;
double DAT_00102028 = 1.0;

void caldat(long param_1, int *param_2, int *param_3, int *param_4)
{
  int iVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  
  if (param_1 < 0x231519) {
    if (param_1 < 0) {
      param_1 = param_1 + (param_1 / 0x8ead) * -0x8ead + 0x8ead;
    }
  }
  else {
    lVar2 = (long)(((double)(param_1 + -0x1c7dd0) - DAT_00102000) / _DAT_00102008);
    param_1 = (lVar2 + 1 + param_1) - (long)((double)lVar2 * DAT_00102000);
  }
  lVar2 = (long)(((double)(param_1 + -0x2534ca) - _DAT_00102010) / _DAT_00102018 + _DAT_00102020);
  lVar5 = (long)((double)(lVar2 * 0x16d) + (double)lVar2 * DAT_00102000);
  lVar3 = (long)((double)((param_1 + 0x5f4) - lVar5) / DAT_00102028);
  iVar1 = (int)lVar3;
  iVar4 = iVar1 + -1;
  if (0xc < iVar4) {
    iVar4 = iVar1 + -0xd;
  }
  *param_3 = ((int)(param_1 + 0x5f4) - (int)lVar5) - (int)(long)((double)lVar3 * DAT_00102028);
  *param_2 = iVar4;
  *param_4 = (int)lVar2 + -0x126b;
  if (2 < *param_2) {
    *param_4 = (int)lVar2 + -0x126c;
  }
  if (0 < *param_4) {
    return;
  }
  *param_4 = *param_4 + -1;
  return;
}
