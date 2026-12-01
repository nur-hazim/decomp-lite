#include <string.h>
#include <stdlib.h>
#include <stdio.h>

static int DAT_00104028;
static int DAT_00104040[32];

void ran1(long *param_1, int param_2)
{
  int iVar1;
  int local_18;
  
  if (param_2 != 0) {
    DAT_00104028 = 0;
  }
  if ((*param_1 < 1) || (DAT_00104028 == 0)) {
    if (*param_1 < 0) {
      *param_1 = -*param_1;
    }
    else {
      *param_1 = 1;
    }
    for (local_18 = 0x27; -1 < local_18; local_18 = local_18 + -1) {
      *param_1 = (*param_1 / 0x1f31d) * -0x7fffffff + *param_1 * 0x41a7;
      if (*param_1 < 0) {
        *param_1 = *param_1 + 0x7fffffff;
      }
      if (local_18 < 0x20) {
        DAT_00104040[local_18] = (int)*param_1;
      }
    }
    DAT_00104028 = DAT_00104040[0];
  }
  *param_1 = (*param_1 / 0x1f31d) * -0x7fffffff + *param_1 * 0x41a7;
  if (*param_1 < 0) {
    *param_1 = *param_1 + 0x7fffffff;
  }
  if (DAT_00104028 < 0) {
    DAT_00104028 = DAT_00104028 + 0x3ffffff;
  }
  iVar1 = (int)(DAT_00104028 >> 0x1a);
  if (iVar1 < 0 || iVar1 >= 32) iVar1 = 0;
  DAT_00104028 = DAT_00104040[iVar1];
  DAT_00104040[iVar1] = (int)*param_1;
  return;
}
