
void FUN_001010f9(int param_1,int param_2,int *param_3,int *param_4,int *param_5)

{
  undefined4 local_c;
  
  *param_3 = param_2 + -1;
  local_c = param_1;
  while ((param_2 - *param_3) * (param_2 - *param_3) <= local_c) {
    local_c = local_c - (param_2 - *param_3) * (param_2 - *param_3);
    *param_3 = *param_3 + -1;
  }
  if (local_c < ((param_2 - *param_3) + -1) * ((param_2 - *param_3) + -1)) {
    *param_4 = *param_3 + local_c / ((param_2 - *param_3) + -1) + 1;
    *param_5 = *param_3 + local_c % ((param_2 - *param_3) + -1) + 1;
  }
  else {
    local_c = local_c - ((param_2 - *param_3) + -1) * ((param_2 - *param_3) + -1);
    if (local_c < (param_2 - *param_3) + -1) {
      *param_5 = *param_3;
      *param_4 = local_c + *param_3 + 1;
    }
    else {
      local_c = local_c - ((param_2 - *param_3) + -1);
      if (local_c < (param_2 - *param_3) + -1) {
        *param_5 = local_c + *param_3 + 1;
        *param_4 = *param_3;
      }
      else {
        *param_5 = *param_3;
        *param_4 = *param_3;
      }
    }
  }
  return;
}

