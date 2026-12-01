
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_001010f9(undefined8 *param_1,undefined8 *param_2)

{
  *param_2 = *param_1;
  param_2[1] = param_1[1] ^ _DAT_00102000;
  return param_2;
}

