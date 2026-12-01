
void FUN_0010112c(long param_1,int param_2,double *param_3)

{
  double dVar1;
  long lVar2;
  
  *param_3 = DAT_00102000;
  param_3[1] = DAT_00102008;
  for (lVar2 = 0; (int)lVar2 < param_2; lVar2 = lVar2 + 1) {
    dVar1 = *(double *)(param_1 + lVar2 * 8);
    if (param_3[1] <= dVar1 && dVar1 != param_3[1]) {
      param_3[1] = dVar1;
      *param_3 = (double)(int)lVar2;
    }
  }
  return;
}

