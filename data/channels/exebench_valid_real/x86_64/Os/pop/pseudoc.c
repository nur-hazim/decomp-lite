
ulong FUN_0010112c(long param_1,uint *param_2,undefined8 param_3)

{
  uint uVar1;
  ulong uVar2;
  
  uVar1 = *param_2;
  uVar2 = CONCAT71((int7)((ulong)param_3 >> 8),0xff);
  if (uVar1 < 100) {
    uVar2 = CONCAT71((int7)(int3)(uVar1 >> 8),*(undefined1 *)(param_1 + (int)uVar1));
    *param_2 = uVar1 - 1;
  }
  return uVar2 & 0xffffffff;
}

