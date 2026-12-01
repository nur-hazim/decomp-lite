int calculate_linear_regression(double *x, double *y, int n, double *slope, double *intercept)
{
  double sum_x = 0.0;
  double sum_x2 = 0.0;
  double sum_y = 0.0;
  double sum_xy = 0.0;
  double denominator;

  for (int i = 0; i < n; i++) {
    sum_x += x[i]; //fixed
    sum_x2 += x[i] * x[i]; //fixed
    sum_y += y[i]; //fixed
    sum_xy += y[i] * x[i]; //fixed
  }

  denominator = (double)n * sum_x2 - sum_x * sum_x;
  if (denominator == 0.0) {
    return -1; //fixed
  }
  else {
    *slope = (sum_y * sum_x2 - sum_x * sum_xy) / denominator;
    *intercept = ((double)n * sum_xy - sum_x * sum_y) / denominator;
    return 0; //fixed
  }
} //fixed
