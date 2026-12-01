undefined8 calculate_linear_regression(long x_buffer, long y_buffer, int num_elements, double *intercept_out, double *slope_out)
{
  // Initialize accumulators for linear regression calculations
  double sum_x = 0.0;
  double sum_x2 = 0.0;
  double sum_y = 0.0;
  double sum_xy = 0.0;

  // Iterate through the datasets to calculate necessary sums
  for (int i = 0; i < num_elements; i++) {
    // Extract x and y values from the provided memory buffers
    double x = *(double *)(x_buffer + (long)i * 8);
    double y = *(double *)(y_buffer + (long)i * 8);
    
    sum_x += x;            // Sum of x
    sum_x2 += x * x;       // Sum of x squared
    sum_y += y;            // Sum of y
    sum_xy += x * y;       // Sum of x * y
  }

  // Calculate the denominator for the slope and intercept formulas
  double denom = (double)num_elements * sum_x2 - sum_x * sum_x;
  
  // Check for division by zero (e.g., all x values are the same)
  if (denom == 0.0) {
    return 0xffffffff; // Return error code
  }

  // Calculate the y-intercept (alpha)
  *intercept_out = (sum_y * sum_x2 - sum_x * sum_xy) / denom;
  
  // Calculate the slope (beta)
  *slope_out = ((double)num_elements * sum_xy - sum_x * sum_y) / denom;
  
  return 0; // Return success
}
