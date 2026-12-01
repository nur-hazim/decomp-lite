
void FUN_0010116e(long param_1,int param_2,double *param_3)

{
  int local_c;
  
  *param_3 = DAT_00102000;
  param_3[1] = DAT_00102008;
  for (local_c = 0; local_c < param_2; local_c = local_c + 1) {
    if (param_3[1] < *(double *)(param_1 + (long)local_c * 8)) {
      param_3[1] = *(double *)((long)local_c * 8 + param_1);
      *param_3 = (double)local_c;
    }
  }
  return;
}

