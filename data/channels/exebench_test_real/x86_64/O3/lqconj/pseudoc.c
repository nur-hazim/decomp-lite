
undefined8 * FUN_00101100(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  
  uVar1 = DAT_00102000;
  *param_2 = *param_1;
  param_2[1] = param_1[1] ^ uVar1;
  param_2[2] = param_1[2] ^ uVar1;
  param_2[3] = param_1[3] ^ uVar1;
  return param_2;
}

