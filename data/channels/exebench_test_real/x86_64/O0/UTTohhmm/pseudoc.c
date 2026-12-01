
void FUN_001010f9(double param_1,int *param_2,int *param_3)

{
  if (0.0 <= param_1) {
    *param_2 = (int)param_1;
    *param_3 = (int)(DAT_00102008 + (param_1 - (double)*param_2) * DAT_00102000);
    if (*param_3 == 0x3c) {
      *param_2 = *param_2 + 1;
      *param_3 = 0;
    }
  }
  else {
    *param_2 = -1;
    *param_3 = -1;
  }
  return;
}

