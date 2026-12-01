
int FUN_0010116e(long param_1,int param_2,int param_3)

{
  undefined4 local_10;
  undefined4 local_c;
  
  local_c = param_2;
  while (local_10 = param_2 + 1, local_10 <= param_3) {
    param_2 = local_10;
    if (*(float *)(param_1 + (long)local_c * 4) < *(float *)(param_1 + (long)local_10 * 4)) {
      local_c = local_10;
    }
  }
  return local_c;
}

