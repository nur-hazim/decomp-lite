
void FUN_00101119(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = param_1[0xf];
  memmove(param_1 + 1,param_1,0x3c);
  *param_1 = uVar1;
  return;
}

