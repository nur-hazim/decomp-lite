
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101160(long param_1,int param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  long lVar3;
  
  dVar1 = DAT_00102008;
  *param_3 = _DAT_00102000;
  param_3[1] = dVar1;
  if (0 < param_2) {
    lVar3 = 0;
    dVar1 = DAT_00102008;
    while( true ) {
      dVar2 = *(double *)(param_1 + lVar3 * 8);
      if (dVar1 < dVar2) {
        *param_3 = (double)(int)lVar3;
        param_3[1] = dVar2;
      }
      lVar3 = lVar3 + 1;
      if (param_2 == lVar3) break;
      dVar1 = param_3[1];
    }
  }
  return;
}

