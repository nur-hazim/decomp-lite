
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_001010f9(uint param_1,uint *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1 ^ _DAT_0010400c;
  _DAT_0010400c = param_1;
  return 0;
}

