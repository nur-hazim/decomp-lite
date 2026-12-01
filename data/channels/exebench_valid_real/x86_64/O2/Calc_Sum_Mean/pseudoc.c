
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101100(double *param_1,double *param_2,double *param_3)

{
  double *pdVar1;
  double dVar2;
  
  *param_2 = 0.0;
  pdVar1 = param_1 + 100;
  dVar2 = 0.0;
  do {
    dVar2 = dVar2 + *param_1;
    param_1 = param_1 + 1;
    *param_2 = dVar2;
  } while (param_1 != pdVar1);
  *param_3 = dVar2 / _DAT_00102000;
  return;
}

