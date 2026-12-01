
void FUN_0010116e(long param_1,int *param_2,int *param_3,int *param_4,float *param_5,int *param_6,
                 undefined8 param_7,long param_8)

{
  undefined4 local_10;
  undefined4 local_c;
  
  local_c = 0;
  *param_2 = 0;
  *param_6 = 0;
  *param_5 = 0.0;
  *param_3 = 0;
  *param_4 = 0;
  for (local_10 = 0; local_10 < 0x18; local_10 = local_10 + 1) {
    if ((0.0 < *(float *)(param_1 + (long)local_10 * 4)) &&
       (*param_2 = *param_2 + 1, *param_5 < *(float *)(param_1 + (long)local_10 * 4))) {
      *param_5 = *(float *)(param_1 + (long)local_10 * 4);
      *param_6 = local_10;
    }
  }
  for (local_10 = 0; local_10 < 0x18; local_10 = local_10 + 1) {
    *(undefined4 *)(param_8 + (long)local_10 * 4) = 0;
    if (*(float *)(param_1 + (long)local_10 * 4) <= 0.0) {
      if (*param_3 < local_c) {
        *param_3 = local_c;
        *param_4 = local_10 - *param_3;
        local_c = 0;
      }
    }
    else {
      local_c = local_c + 1;
      *(undefined4 *)(param_8 + (long)local_10 * 4) = 1;
    }
  }
  if (*param_3 < local_c) {
    *param_3 = local_c;
    *param_4 = local_10 - *param_3;
  }
  return;
}

