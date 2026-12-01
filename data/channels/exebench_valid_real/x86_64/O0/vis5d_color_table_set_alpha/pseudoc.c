
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0010116e(float param_1,long param_2)

{
  *(float *)(param_2 + 0xc) = param_1;
  if (0.0 <= param_1) {
    *(float *)(param_2 + 0x14) = param_1;
    *(float *)(param_2 + 0x18) = param_1;
    *(float *)(param_2 + 0xc) = param_1;
  }
  else {
    *(undefined4 *)(param_2 + 0x14) = 0;
    *(undefined4 *)(param_2 + 0x18) = DAT_00102000;
    if (param_1 == _DAT_00102004) {
      *(undefined4 *)(param_2 + 8) = 0;
      *(undefined4 *)(param_2 + 0xc) = DAT_00102008;
    }
    else {
      *(undefined4 *)(param_2 + 8) = DAT_0010200c;
    }
  }
  return 0;
}

