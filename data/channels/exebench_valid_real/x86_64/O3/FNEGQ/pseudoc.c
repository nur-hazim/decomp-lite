
undefined8 FUN_00101100(ulong *param_1,ulong *param_2)

{
  *param_1 = *param_2 ^ 0x8000000000000000;
  param_1[1] = param_2[1];
  return 1;
}

