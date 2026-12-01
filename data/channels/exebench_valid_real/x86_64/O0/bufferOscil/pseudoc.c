
void FUN_001010f9(float param_1,float *param_2,undefined8 param_3,int param_4)

{
  while ((float)param_4 < *param_2) {
    *param_2 = *param_2 - (float)param_4;
  }
  while (*param_2 < 0.0) {
    *param_2 = (float)param_4 + *param_2;
  }
  *param_2 = *param_2 + param_1;
  return;
}

