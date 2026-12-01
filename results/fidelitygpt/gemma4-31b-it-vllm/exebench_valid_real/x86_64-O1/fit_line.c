int calculate_linear_regression(double *x, double *y, int n, double *slope, double *intercept)
{
  long i;
  double sum_x = 0.0;
  double sum_y = 0.0;
  double sum_xx = 0.0;
  double sum_xy = 0.0;

  if (n < 1) {
    return -1; //fixed
  }

  for (i = 0; i < n; i++) {
    double val_x = x[i]; //fixed
    double val_y = y[i]; //fixed
    sum_x += val_x;
    sum_y += val_y;
    sum_xx += val_x * val_x;
    sum_xy += val_x * val_y;
  }

  double denominator = (double)n * sum_xx - sum_x * sum_x;
  if (denominator != 0.0) {
    *slope = (n * sum_xy - sum_x * sum_y) / denominator;
    *intercept = (sum_y * sum_xx - sum_x * sum_xy) / denominator;
    return 0; //fixed
  }

  return -1; //fixed
} //fixed
