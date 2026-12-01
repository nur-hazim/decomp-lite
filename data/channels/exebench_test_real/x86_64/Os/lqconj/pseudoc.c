
undefined8 * FUN_001010f9(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = DAT_00102000._4_4_;
  uVar1 = (uint)DAT_00102000;
  *param_2 = *param_1;
  param_2[1] = CONCAT44((uint)((ulong)param_1[1] >> 0x20) ^ uVar2,(uint)param_1[1] ^ uVar1);
  param_2[2] = CONCAT44((uint)((ulong)param_1[2] >> 0x20) ^ uVar2,(uint)param_1[2] ^ uVar1);
  param_2[3] = CONCAT44((uint)((ulong)param_1[3] >> 0x20) ^ uVar2,(uint)param_1[3] ^ uVar1);
  return param_2;
}

