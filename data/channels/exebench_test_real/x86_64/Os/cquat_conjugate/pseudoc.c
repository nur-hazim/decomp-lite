
void FUN_001010f9(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = DAT_00102000._4_4_;
  uVar1 = (uint)DAT_00102000;
  *param_1 = CONCAT44((uint)((ulong)*param_2 >> 0x20) ^ DAT_00102000._4_4_,
                      (uint)*param_2 ^ (uint)DAT_00102000);
  param_1[1] = CONCAT44((uint)((ulong)param_2[1] >> 0x20) ^ uVar2,(uint)param_2[1] ^ uVar1);
  param_1[2] = CONCAT44((uint)((ulong)param_2[2] >> 0x20) ^ uVar2,(uint)param_2[2] ^ uVar1);
  param_1[3] = param_2[3];
  return;
}

