
undefined8 FUN_00101100(uint param_1,ulong *param_2)

{
  *param_2 = CONCAT44(param_1 >> 0x10,param_1 >> 0x18) & 0xffffffffff;
  param_2[1] = CONCAT44(param_1,param_1 >> 8) & 0xff000000ff;
  return 0;
}

