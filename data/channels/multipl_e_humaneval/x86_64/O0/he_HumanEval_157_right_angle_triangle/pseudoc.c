
undefined4 FUN_001010f9(long param_1,long param_2,long param_3)

{
  undefined4 uVar1;
  
  param_1 = param_1 * param_1;
  param_2 = param_2 * param_2;
  param_3 = param_3 * param_3;
  if (((param_3 == param_2 + param_1) || (param_2 == param_3 + param_1)) ||
     (param_1 == param_3 + param_2)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

