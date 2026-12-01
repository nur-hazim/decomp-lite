
ulong FUN_0010112e(long param_1,uint *param_2)

{
  uint uVar1;
  ulong uVar2;
  
  uVar1 = *param_2;
  uVar2 = 0xffffffff;
  if (uVar1 < 100) {
    uVar2 = (ulong)*(byte *)(param_1 + (int)uVar1);
    *param_2 = uVar1 - 1;
  }
  return uVar2;
}

