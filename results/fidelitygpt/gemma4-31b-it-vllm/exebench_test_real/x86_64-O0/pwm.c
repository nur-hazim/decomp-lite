void calculate_statistics(double offset_num, double offset_den, double *data, int n, double *results, int mode)
{
  long stack_canary;
  double sum;
  double sum_sq_diff;
  double sum_linear_diff;
  int i;
  double weight;

  stack_canary = __stack_chk_guard;
  sum = 0.0;
  sum_linear_diff = 0.0;
  sum_sq_diff = 0.0;

  if ((offset_num == 0.0) && (offset_den == 0.0)) {
    for (i = 0; i < n; i++) {
      sum += data[i];
      if (mode == 0) {
        sum_linear_diff += (double)(n - 1 - i) * data[i];
        sum_sq_diff += (double)(n - 2 - i) * data[i] * (double)(n - 1 - i);
      }
      else if (mode == 1) {
        sum_linear_diff += (double)i * data[i];
        sum_sq_diff += (double)(i - 1) * data[i] * (double)i;
      }
    }
  }
  else {
    for (i = 0; i < n; i++) {
      sum += data[i];
      weight = ((double)(i + 1) + offset_num) / ((double)n + offset_den);
      if (mode == 0) {
        sum_linear_diff += (1.0 - weight) * data[i]; //fixed
        sum_sq_diff += (1.0 - weight) * data[i] * (1.0 - weight); //fixed
      }
      else if (mode == 1) {
        sum_linear_diff += data[i] * weight;
        sum_sq_diff += data[i] * weight * weight;
      }
    }
  }

  results[0] = sum / (double)n; //fixed
  results[1] = (sum_linear_diff / (double)n) / (double)(n - 1); //fixed
  results[2] = (sum_sq_diff / (double)n) / (double)((n - 2) * (n - 1)); //fixed

  if (stack_canary != __stack_chk_guard) { //fixed
    __stack_chk_fail(); //fixed
  }
} //fixed
