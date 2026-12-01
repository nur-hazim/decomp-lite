
void FUN_001010f9(long param_1,double *param_2,double *param_3)

{
  undefined4 local_c;
  
  *param_2 = 0.0;
  for (local_c = 0; local_c < 100; local_c = local_c + 1) {
    *param_2 = *(double *)(param_1 + (long)local_c * 8) + *param_2;
  }
  *param_3 = *param_2 / DAT_00102000;
  return;
}

