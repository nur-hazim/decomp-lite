
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010116e(long *param_1,int param_2)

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
        (&DAT_00104040)[local_18] = *param_1;
      }
    }
    DAT_00104028 = DAT_00104040;
  }
  *param_1 = (*param_1 / 0x1f31d) * -0x7fffffff + *param_1 * 0x41a7;
  if (*param_1 < 0) {
    *param_1 = *param_1 + 0x7fffffff;
  }
  if (DAT_00104028 < 0) {
    DAT_00104028 = DAT_00104028 + 0x3ffffff;
  }
  iVar1 = (int)(DAT_00104028 >> 0x1a);
  DAT_00104028 = (&DAT_00104040)[iVar1];
  (&DAT_00104040)[iVar1] = *param_1;
  return;
}

