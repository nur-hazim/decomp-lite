undefined8 calculate_linear_regression(long x_array, long y_array, int num_elements, double *intercept_out, double *slope_out)
{
  // Initialize accumulators for linear regression calculations
  double sum_x = 0.0;
  double sum_x2 = 0.0;
  double sum_y = 0.0;
  double sum_xy = 0.0;

  // Calculate sums of x, y, x^2, and xy for the given number of elements
  if (num_elements >= 1) {
    for (int i = 0; i < num_elements; ++i) {
      double x = *(double *)(x_array + i * 8); // Access x value from array
      double y = *(double *)(y_array + i * 8); // Access y value from array
      sum_x += x;
      sum_x2 += x * x;
      sum_y += y;
      sum_xy += x * y;
    }
  }

  // Calculate the denominator for the slope and intercept formulas
  double denom = (double)num_elements * sum_x2 - sum_x * sum_x;
  
  // Check for division by zero (collinear points or single point)
  if (denom != 0.0) {
    // Calculate y-intercept (param_4)
    *intercept_out = (sum_x2 * sum_y - sum_x * sum_xy) / denom;
    // Calculate slope (param_5)
    *slope_out = ((double)num_elements * sum_xy - sum_x * sum_y) / denom;
    return 0; // Success
  }
  
  return 0xffffffff; // Failure/Error
}
