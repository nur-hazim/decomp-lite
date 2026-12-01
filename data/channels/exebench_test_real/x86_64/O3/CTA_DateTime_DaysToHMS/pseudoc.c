
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00101100(double param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  
  param_1 = param_1 * _DAT_00102000;
  *param_2 = (int)param_1 / 0xe10;
  iVar1 = (int)param_1 % 0xe10;
  *param_3 = iVar1 / 0x3c;
  *param_4 = iVar1 % 0x3c;
  return 0;
}

