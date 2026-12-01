
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_001010f9(double param_1,int *param_2,int *param_3,int *param_4)

{
  undefined1 auVar1 [16];
  int iVar2;
  
  param_1 = param_1 * _DAT_00102000;
  *param_2 = (int)param_1 / 0xe10;
  iVar2 = (int)param_1 % 0xe10;
  *param_3 = iVar2 / 0x3c;
  *param_4 = iVar2 % 0x3c;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = (long)iVar2 % 0x3c & 0xffffffff;
  return auVar1 << 0x40;
}

