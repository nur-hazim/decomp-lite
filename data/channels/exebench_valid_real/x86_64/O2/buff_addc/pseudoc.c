
undefined1 * FUN_00101100(undefined1 *param_1,int param_2,undefined1 param_3)

{
  undefined1 *puVar1;
  
  param_2 = param_2 - (int)param_1;
  puVar1 = param_1;
  if (0 < param_2) {
    puVar1 = param_1 + 1;
    if (param_2 == 1) {
      *param_1 = 0;
      return puVar1;
    }
    *param_1 = param_3;
    param_1[1] = 0;
  }
  return puVar1;
}

