
void FUN_0010116e(int *param_1,int *param_2)

{
  *param_2 = *param_2 + 1;
  if (0x2ff < *param_2) {
    *param_1 = *param_1 + 1;
    *param_2 = 0;
  }
  if (0xb3 < *param_1) {
    *param_1 = 0;
  }
  return;
}

