
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001010f9(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  *param_3 = param_2[1];
  param_3[1] = CONCAT44((uint)((ulong)*param_2 >> 0x20) ^ _UNK_00102004,
                        (uint)*param_2 ^ _DAT_00102000);
  return;
}

