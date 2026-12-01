#include <string.h>
#include <stdlib.h>
#include <stdio.h>

/* Define missing constants based on typical Ghidra decompilation patterns for data sections */
double DAT_00102000 = 0.0;
double _DAT_00102008 = 1.0;
double _DAT_00102010 = 0.0;
double _DAT_00102018 = 1.0;
double _DAT_00102020 = 0.0;
double DAT_00102028 = 1.0;

/* Helper macros to simulate Ghidra's internal casting/shifting logic */
#define SEXT816(x) ((short)(x))
#define SUB168(x, y) ((x) - (y))

void caldat(long param_1, int *param_2, int *param_3, int *param_4)
{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  
  if (param_1 < 0x231519) {
    if (param_1 < 0) {
      param_1 = param_1 + (((param_1 >> 0x3f) -
                           (SUB168(SEXT816(-0x1a551a1f46116565) * SEXT816(param_1), 8) + param_1 >>
                           0xf)) + 1) * 0x8ead;
    }
  }
  else {
    lVar3 = (long)(((double)(param_1 + -0x1c7dd0) - DAT_00102000) / _DAT_00102008);
    param_1 = (lVar3 + 1 + param_1) - (long)((double)lVar3 * DAT_00102000);
  }
  lVar3 = (long)(((double)(param_1 + -0x2534ca) - _DAT_00102010) / _DAT_00102018 + _DAT_00102020);
  lVar6 = (long)((double)(lVar3 * 0x16d) + (double)lVar3 * DAT_00102000);
  lVar4 = (long)((double)((param_1 + 0x5f4) - lVar6) / DAT_00102028);
  iVar1 = (int)lVar4;
  iVar5 = iVar1 + -1;
  *param_3 = ((int)(param_1 + 0x5f4) - (int)lVar6) - (int)(long)((double)lVar4 * DAT_00102028);
  iVar2 = (int)lVar3 + -0x126b;
  if (0xc < iVar5) {
    iVar5 = iVar1 + -0xd;
  }
  *param_2 = iVar5;
  *param_4 = iVar2;
  if (2 < *param_2) {
    iVar2 = (int)lVar3 + -0x126c;
    *param_4 = iVar2;
  }
  if (0 < iVar2) {
    return;
  }
  *param_4 = iVar2 + -1;
  return;
}
