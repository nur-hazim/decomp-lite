
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101100(undefined8 param_1,ulong *param_2,ulong *param_3)

{
  *param_3 = param_2[1];
  param_3[1] = *param_2 ^ _DAT_00102000;
  return;
}

