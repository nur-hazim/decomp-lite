
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001010f9(long param_1,double *param_2,double *param_3)

{
  long lVar1;
  double dVar2;
  
  *param_2 = 0.0;
  lVar1 = 0;
  do {
    dVar2 = *param_2 + *(double *)(param_1 + lVar1 * 8);
    lVar1 = lVar1 + 1;
    *param_2 = dVar2;
  } while (lVar1 != 100);
  *param_3 = dVar2 / _DAT_00102000;
  return;
}

