
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0010112c(float param_1,long param_2)

{
  bool bVar1;
  
  *(float *)(param_2 + 0xc) = param_1;
  if (0.0 <= param_1) {
    *(float *)(param_2 + 0x14) = param_1;
    *(float *)(param_2 + 0x18) = param_1;
  }
  else {
    bVar1 = param_1 == _DAT_00102000;
    *(undefined8 *)(param_2 + 0x14) = 0x437f000000000000;
    if (bVar1) {
      *(undefined8 *)(param_2 + 8) = 0xbf80000000000000;
    }
    else {
      *(undefined4 *)(param_2 + 8) = 0x40000000;
    }
  }
  return 0;
}

