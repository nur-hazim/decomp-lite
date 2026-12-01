
void FUN_0010116e(double *param_1,double *param_2)

{
  double dVar1;
  
  if (*param_2 < *param_1) {
    dVar1 = *param_1;
    *param_1 = *param_2;
    *param_2 = dVar1;
  }
  return;
}

