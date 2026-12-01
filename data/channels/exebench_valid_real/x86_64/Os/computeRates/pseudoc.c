
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010112c(undefined8 *param_1,undefined8 *param_2)

{
  *param_2 = CONCAT44((uint)((ulong)param_1[1] >> 0x20) ^ _UNK_00102004,
                      (uint)param_1[1] ^ _DAT_00102000);
  param_2[1] = *param_1;
  return;
}

