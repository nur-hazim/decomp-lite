
void FUN_0010116e(double param_1,double param_2,double *param_3,double *param_4)

{
  double dVar1;
  double dVar2;
  
  dVar1 = *param_3;
  dVar2 = *param_4;
  *param_4 = *param_4 * param_1 + (double)((ulong)*param_3 ^ DAT_00102000) * param_2;
  *param_3 = dVar2 * param_2 + dVar1 * param_1;
  return;
}

