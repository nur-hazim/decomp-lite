undefined8 calculate_linear_regression(long x_array, long y_array, uint n_elements, double *intercept, double *slope)
{
  double sum_x = 0.0; // sum of x
  double sum_y = 0.0; // sum of y
  double sum_x_sq = 0.0; // sum of x^2
  double sum_xy = 0.0; // sum of xy
  double temp_val;
  long offset = 0;

  // Check if input size is valid
  if ((int)n_elements < 1) {
    goto LAB_001011dc;
  }

  // Handle single element case
  if (n_elements == 1) {
    temp_val = *(double *)(x_array);
    sum_x += temp_val;
    sum_x_sq += temp_val * temp_val;
    sum_y += *(double *)(y_array);
    sum_xy += *(double *)(y_array) * temp_val;
  } else {
    // Loop through arrays in pairs (unrolled by 2) to accumulate sums
    do {
      temp_val = *(double *)(x_array + offset);
      double x_next = ((double *)(x_array + offset))[1];
      double *y_ptr = (double *)(y_array + offset);
      
      sum_x += x_next + temp_val;
      sum_x_sq += temp_val * temp_val + x_next * x_next;
      sum_y += y_ptr[1] + *y_ptr;
      sum_xy += x_next * y_ptr[1] + temp_val * (*y_ptr);
      
      offset += 0x10; // Increment by 16 bytes (2 doubles)
    } while (offset != (ulong)(n_elements >> 1) << 4);

    // Handle remaining odd element
    if ((n_elements & 1) != 0) {
      temp_val = *(double *)(x_array + offset);
      sum_x += temp_val;
      sum_x_sq += temp_val * temp_val;
      sum_y += *(double *)(y_array + offset);
      sum_xy += *(double *)(y_array + offset) * temp_val;
    }
  }

LAB_001011dc:
  // Calculate denominator for linear regression (N * sum(x^2) - (sum x)^2)
  temp_val = (double)(int)n_elements * sum_x_sq - (sum_x * sum_x);
  
  // Avoid division by zero
  if (temp_val != 0.0) {
    // Calculate intercept (param_4) and slope (param_5)
    *intercept = (sum_x_sq * sum_y - sum_x * sum_xy) / temp_val;
    *slope = ((double)(int)n_elements * sum_xy - sum_x * sum_y) / temp_val;
    return 0; // Success
  }
  return 0xffffffff; // Error: Division by zero/Undefined slope
}
