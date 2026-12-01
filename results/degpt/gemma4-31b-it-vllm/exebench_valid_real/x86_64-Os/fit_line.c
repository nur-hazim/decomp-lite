undefined8 calculate_linear_regression(long x_array, long y_array, int num_elements, double *intercept_out, double *slope_out)
{
  // Accumulators for linear regression calculations
  double sum_x = 0.0, sum_x2 = 0.0, sum_y = 0.0, sum_xy = 0.0;
  double val_x, val_y;

  // Calculate sums of x, y, x^2, and xy for the given number of elements
  for (int i = 0; i < num_elements; i++) {
    val_x = *(double *)(x_array + i * 8); // Load x value from array
    val_y = *(double *)(y_array + i * 8); // Load y value from array
    sum_x += val_x;
    sum_x2 += val_x * val_x;
    sum_y += val_y;
    sum_xy += val_x * val_y;
  }

  // Calculate the denominator for the slope and intercept formulas
  double denom = (double)num_elements * sum_x2 - sum_x * sum_x;
  
  // Check for division by zero (collinear points or single point)
  if (denom != 0.0) {
    // Calculate y-intercept (alpha)
    *intercept_out = (sum_x2 * sum_y - sum_x * sum_xy) / denom;
    // Calculate slope (beta)
    *slope_out = ((double)num_elements * sum_xy - sum_x * sum_y) / denom;
    return 0; // Success
  }
  
  return 0xffffffff; // Error: denominator is zero
}
