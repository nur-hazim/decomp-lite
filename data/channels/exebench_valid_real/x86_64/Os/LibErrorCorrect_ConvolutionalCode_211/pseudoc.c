
undefined8 FUN_001010f9(uint param_1,uint *param_2)

{
  uint uVar1;
  
  *param_2 = param_1;
  uVar1 = DAT_0010400c ^ param_1;
  DAT_0010400c = param_1;
  param_2[1] = uVar1;
  return 0;
}

