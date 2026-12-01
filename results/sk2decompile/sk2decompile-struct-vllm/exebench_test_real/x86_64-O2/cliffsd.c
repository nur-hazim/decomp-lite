void FUN_00101100(double *param, int *len_param, double *x, int *len_x,
                  double *ret_val) {
  int len_param_tmp = *len_param;
  int len_x_tmp = *len_x;
  int i;
  int j;
  double tmp;
  int tmp2;
  *ret_val = 0.0;
  for (i = 0; i < len_x_tmp; i++) {
    tmp = 0.0;
    for (j = 0; j < len_param_tmp; j++) {
      if (param[j] < x[i]) {
        tmp2 = -1;
      } else if (param[j] > x[i]) {
        tmp2 = 1;
      } else {
        tmp2 = 0;
      }
      tmp += tmp2;
    }
    *ret_val += tmp / len_x_tmp;
  }
  *ret_val /= len_param_tmp;
}
