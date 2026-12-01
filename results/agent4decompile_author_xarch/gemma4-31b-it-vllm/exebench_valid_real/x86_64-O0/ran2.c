#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long DAT_00104008;
long DAT_00104040[64];
long DAT_00104140;

void ran2(long *param_1)
{
  int iVar1;
  int local_18;
  
  if (*param_1 < 1) {
    if (*param_1 < 0) {
      *param_1 = -*param_1;
    }
    else {
      *param_1 = 1;
    }
    DAT_00104008 = *param_1;
    for (local_18 = 0x27; -1 < local_18; local_18 = local_18 + -1) {
      *param_1 = (*param_1 / 0xd1a4) * -0x7fffffab + *param_1 * 0x9c4e;
      if (*param_1 < 0) {
        *param_1 = *param_1 + 0x7fffffab;
      }
      if (local_18 < 0x20) {
        DAT_00104040[local_18] = *param_1;
      }
    }
    DAT_00104140 = DAT_00104040[0];
  }
  *param_1 = (*param_1 / 0xd1a4) * -0x7fffffab + *param_1 * 0x9c4e;
  if (*param_1 < 0) {
    *param_1 = *param_1 + 0x7fffffab;
  }
  DAT_00104008 = DAT_00104008 * 0x9ef4 + (DAT_00104008 / 0xce26) * -0x7fffff07;
  if (DAT_00104008 < 0) {
    DAT_00104008 = DAT_00104008 + 0x7fffff07;
  }
  iVar1 = (int)(DAT_00104140 / 0x3fffffe);
  if (iVar1 < 0) iVar1 = 0;
  if (iVar1 > 63) iVar1 = 63;
  DAT_00104140 = DAT_00104040[iVar1] - DAT_00104008;
  DAT_00104040[iVar1] = *param_1;
  if (DAT_00104140 < 1) {
    DAT_00104140 = DAT_00104140 + 0x7fffffaa;
  }
  return;
}
