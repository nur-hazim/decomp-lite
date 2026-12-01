int calculate_linear_regression(double *x, double *y, int n, double *slope, double *intercept)
{
  double sum_x = 0.0;
  double sum_y = 0.0;
  double sum_xx = 0.0;
  double sum_xy = 0.0;
  double denominator;
  int status;

  for (int i = 0; i < n; i++) {
    double val_x = x[i]; //fixed I1
    double val_y = y[i]; //fixed I1
    sum_x = sum_x + val_x;
    sum_xx = sum_xx + val_x * val_x;
    sum_y = sum_y + val_y;
    sum_xy = sum_xy + val_x * val_y;
  }

  denominator = (double)n * sum_xx - sum_x * sum_x;
  status = -1; //fixed I2

  if (denominator != 0.0) {
    status = 0;
    *slope = (sum_xx * sum_y - sum_x * sum_xy) / denominator; // Note: Logic based on provided decompiled math
    *intercept = ((double)n * sum_xy - sum_x * sum_y) / denominator;
  }

  return status; //fixed I5
}
