
int FUN_0010116e(long param_1,int param_2,int param_3,int *param_4)

{
  int local_14;
  int local_10;
  int local_c;
  
  local_14 = 0;
  local_10 = param_2 + -1;
  local_c = local_10;
  while( true ) {
    local_c = local_c / 2;
    if (local_10 < local_14) {
      return -1;
    }
    *param_4 = *param_4 + 1;
    if (param_3 == *(int *)(param_1 + (long)local_c * 4)) break;
    if (param_3 < *(int *)(param_1 + (long)local_c * 4)) {
      local_10 = local_c + -1;
    }
    else {
      local_14 = local_c + 1;
    }
    local_c = local_10 + local_14;
  }
  return local_c;
}

