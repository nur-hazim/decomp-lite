void FUN_001010f9(double *param_1, double *param_2, int *param_3,
                  double *param_4, unsigned char *param_5, int *param_6,
                  double *param_7) {
  float tmp;
  double tmp2;
  tmp = (float)(*param_1 / 1000.0 / 8.0);
  while (tmp > 24.0) {
    tmp -= 24.0;
  }
  *param_3 = (int)tmp;
  tmp2 = (tmp - (float)(*param_3)) * 0.1;
  if (tmp2 < 0.1) {
    *param_4 = tmp2;
  } else {
    *param_4 = tmp2 - 0.1;
    (*param_3)++;
  }
  if (*param_3 >= 24) {
    *param_3 -= 24;
  }
  if (*param_2 > 0.0 || *param_2 == 0.0) {
    *param_5 = '+';
  } else {
    *param_5 = '-';
    *param_2 = -(*param_2);
  }
  tmp = (float)(*param_2 / 1000.0);
  *param_6 = (int)tmp;
  tmp2 = (tmp - (float)(*param_6)) * 0.1;
  *param_7 = tmp2;
}
