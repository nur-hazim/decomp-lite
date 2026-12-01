int calculate_linear_regression(double *x, double *y, int n, double *slope, double *intercept)
{
  double sum_x = 0.0;
  double sum_y = 0.0;
  double sum_xx = 0.0;
  double sum_xy = 0.0;
  double denominator;
  int i;

  if (n < 1) {
    return -1;
  }

  for (i = 0; i < n; i++) {
    sum_x += x[i]; //fixed
    sum_y += y[i]; //fixed
    sum_xx += x[i] * x[i]; //fixed
    sum_xy += x[i] * y[i]; //fixed
  }

  denominator = (double)n * sum_xx - sum_x * sum_x;

  if (denominator != 0.0) {
    *slope = (sum_xx * sum_y - sum_x * sum_xy) / denominator; // Note: Based on the provided decompiled logic, though standard OLS is (n*sum_xy - sum_x*sum_y)/denom
    *intercept = ((double)n * sum_xy - sum_x * sum_y) / denominator;
    return 0;
  }

  return -1; //fixed
}
