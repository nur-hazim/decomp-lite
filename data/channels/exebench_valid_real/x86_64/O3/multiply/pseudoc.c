
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101160(int param_1,int param_2,uint *param_3)

{
  *param_3 = param_1 * param_2 & 0x7fffffff;
  if ((param_1 * param_2 & 0x40000000U) == 0) {
    param_3[1] = (uint)(long)(((double)param_1 * (double)param_2 + _DAT_00102000) * _DAT_00102008);
    return;
  }
  param_3[1] = (uint)(long)(((double)param_1 * (double)param_2 - _DAT_00102000) * _DAT_00102008);
  return;
}

