
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101160(ulong *param_1,ulong *param_2)

{
  *param_2 = param_1[1] ^ _DAT_00102000;
  param_2[1] = *param_1;
  return;
}

