
undefined8 FUN_00101100(ulong *param_1,ulong *param_2)

{
  *param_1 = *param_2 & 0x7fffffffffffffff;
  param_1[1] = param_2[1];
  return 1;
}

