
void FUN_001010f9(long param_1,long param_2,float *param_3)

{
  undefined4 local_c;
  
  *param_3 = 0.0;
  for (local_c = 0; local_c < 4; local_c = local_c + 1) {
    *param_3 = *(float *)(param_2 + (long)local_c * 4) * *(float *)(param_1 + (long)local_c * 4) +
               *param_3;
  }
  return;
}

