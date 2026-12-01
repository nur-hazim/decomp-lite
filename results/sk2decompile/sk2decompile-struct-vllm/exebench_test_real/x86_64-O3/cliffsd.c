void FUN_00101100(double *param, int *len_param, double *x, int *len_x,
                  double *result) {
  int len_param_ = *len_param;
  int len_x_ = *len_x;
  int i;
  int j;
  double sum;
  int k;
  *result = 0.0;
  for (i = 0; i < len_x_; i++) {
    sum = 0.0;
    for (j = 0; j < len_param_; j++) {
      if (param[j] < x[i]) {
        sum -= 1.0;
      } else if (param[j] > x[i]) {
        sum += 1.0;
      }
    }
    *result += sum / len_x_;
  }
  *result /= len_param_;
}
