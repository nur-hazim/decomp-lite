
void FUN_001010f9(undefined4 param_1,long param_2,int *param_3)

{
  *(undefined4 *)(param_2 + (long)*param_3 * 4) = param_1;
  *param_3 = *param_3 + 1;
  if (param_3[2] <= *param_3) {
    *param_3 = *param_3 - param_3[2];
  }
  return;
}

