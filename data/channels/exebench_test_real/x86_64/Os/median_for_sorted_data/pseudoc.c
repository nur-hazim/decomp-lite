
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_001010f9(long param_1,int param_2,double *param_3)

{
  undefined1 auVar1 [16];
  int iVar2;
  double *pdVar3;
  double dVar4;
  
  dVar4 = 0.0;
  pdVar3 = param_3;
  if (param_2 != 0) {
    iVar2 = (param_2 + -1) / 2;
    pdVar3 = (double *)((long)param_2 % 2 & 0xffffffff);
    dVar4 = *(double *)(param_1 + (long)iVar2 * 8);
    if (iVar2 != param_2 / 2) {
      dVar4 = (dVar4 + *(double *)(param_1 + (long)(param_2 / 2) * 8)) * _DAT_00102000;
    }
  }
  *param_3 = dVar4;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = pdVar3;
  return auVar1 << 0x40;
}

