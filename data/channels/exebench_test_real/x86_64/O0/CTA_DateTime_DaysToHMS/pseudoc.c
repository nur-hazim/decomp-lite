
undefined8 FUN_001010f9(double param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  
  iVar1 = (int)(DAT_00102000 * param_1) % 0xe10;
  *param_2 = (int)(DAT_00102000 * param_1) / 0xe10;
  *param_3 = iVar1 / 0x3c;
  *param_4 = iVar1 % 0x3c;
  return 0;
}

