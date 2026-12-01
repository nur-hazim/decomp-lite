
void FUN_001010f9(int *param_1,int *param_2)

{
  *param_1 = *param_1 + 1;
  *param_2 = *param_2 + 1;
  if (*param_1 == 5) {
    *param_1 = 0;
  }
  else if (*param_2 == 5) {
    *param_2 = 0;
  }
  return;
}

