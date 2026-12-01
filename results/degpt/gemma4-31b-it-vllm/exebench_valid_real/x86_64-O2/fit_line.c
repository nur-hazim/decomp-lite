undefined8 calculate_linear_regression(long x_array, long y_array, int num_points, double *intercept_out, double *slope_out)
{
  // Accumulators for linear regression calculations
  double sum_x = 0.0;
  double sum_x2 = 0.0;
  double sum_y = 0.0;
  double sum_xy = 0.0;
  long i = 0;

  // Iterate through the input arrays to calculate necessary sums
  if (num_points >= 1) {
    do {
      // Load double values from the provided memory addresses
      double x = *(double *)(x_array + i);
      double y = *(double *)(y_array + i);
      
      // Update sums for the least squares formula
      sum_x += x;
      sum_x2 += x * x;
      sum_y += y;
      sum_xy += x * y;
      
      i += 8; // Increment by size of double
    } while (i != (long)num_points * 8);
  }

  // Calculate the denominator for the slope and intercept formulas
  double denom = (double)num_points * sum_x2 - sum_x * sum_x;

  // Check for division by zero (collinear points or single point)
  if (denom != 0.0) {
    // Calculate y-intercept (param_4)
    *intercept_out = (sum_x2 * sum_y - sum_x * sum_xy) / denom;
    // Calculate slope (param_5)
    *slope_out = ((double)num_points * sum_xy - sum_x * sum_y) / denom;
    return 0; // Success
  }
  
  return 0xffffffff; // Error: denominator is zero
}
