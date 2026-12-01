
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001010f9(double param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  if (param_1 < 0.0) {
    *param_2 = -1;
    *param_3 = -1;
    return;
  }
  *param_2 = (int)param_1;
  iVar1 = (int)((param_1 - (double)(int)param_1) * _DAT_00102000 + _DAT_00102008);
  *param_3 = iVar1;
  if (iVar1 != 0x3c) {
    return;
  }
  *param_2 = *param_2 + 1;
  *param_3 = 0;
  return;
}

