
undefined8 FUN_001010f9(uint param_1,uint *param_2)

{
  *param_2 = param_1 >> 0x18;
  param_2[1] = param_1 >> 0x10 & 0xff;
  param_2[3] = param_1 & 0xff;
  param_2[2] = param_1 >> 8 & 0xff;
  return 0;
}

