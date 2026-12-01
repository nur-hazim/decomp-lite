
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001010f9(double *param_1,double *param_2,double *param_3)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  
  *param_2 = 0.0;
  pdVar1 = param_1 + 100;
  do {
    dVar2 = *param_2;
    dVar3 = *param_1;
    *param_2 = dVar2 + dVar3;
    param_1 = param_1 + 1;
  } while (param_1 != pdVar1);
  *param_3 = (dVar2 + dVar3) / _DAT_00102000;
  return;
}

