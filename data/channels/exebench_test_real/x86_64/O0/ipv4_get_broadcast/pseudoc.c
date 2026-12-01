
undefined8 FUN_001010f9(ulong param_1,ulong param_2,ulong *param_3)

{
  *param_3 = param_1 & param_2 | param_2 ^ 0xffffffff;
  return 0;
}

