
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00101160(float param_1,long param_2)

{
  bool bVar1;
  
  *(float *)(param_2 + 0xc) = param_1;
  if (0.0 <= param_1) {
    *(ulong *)(param_2 + 0x14) = CONCAT44(param_1,param_1);
    return 0;
  }
  bVar1 = param_1 != _DAT_00102010;
  *(undefined8 *)(param_2 + 0x14) = DAT_00102000;
  if (bVar1) {
    *(undefined4 *)(param_2 + 8) = 0x40000000;
    return 0;
  }
  *(undefined8 *)(param_2 + 8) = DAT_00102008;
  return 0;
}

