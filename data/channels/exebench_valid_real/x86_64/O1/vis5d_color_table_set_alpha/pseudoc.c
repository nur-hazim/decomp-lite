
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0010112e(float param_1,long param_2)

{
  *(float *)(param_2 + 0xc) = param_1;
  if (param_1 < 0.0) {
    *(undefined4 *)(param_2 + 0x14) = 0;
    *(undefined4 *)(param_2 + 0x18) = 0x437f0000;
    if (param_1 == _DAT_00102000) {
      *(undefined4 *)(param_2 + 8) = 0;
      *(undefined4 *)(param_2 + 0xc) = 0xbf800000;
    }
    else {
      *(undefined4 *)(param_2 + 8) = 0x40000000;
    }
  }
  else {
    *(float *)(param_2 + 0x14) = param_1;
    *(float *)(param_2 + 0x18) = param_1;
  }
  return 0;
}

