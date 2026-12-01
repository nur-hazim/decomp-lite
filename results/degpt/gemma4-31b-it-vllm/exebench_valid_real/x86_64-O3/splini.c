void calculate_weighted_integral(double threshold, double *x_values, double *y_values_1, double *y_values_2, int num_elements, double *result)
{
  /* Check if array has multiple elements and the first element is below the threshold */
  if (num_elements > 1 && *x_values < threshold) {
    double current_y1 = *y_values_1; // Initial value from param_3 array
    double current_y2 = *y_values_2; // Initial value from param_4 array
    double prev_x = *x_values; // Track previous x-value (param_2)
    double accumulator = 0.0;      // Accumulator for the final result

    for (int i = 1; i < num_elements; i++) {
      double curr_x = x_values[i];
      /* Stop integration/summation once threshold param_1 is reached */
      if (curr_x >= threshold) break;

      /* Determine boundary value for the current interval */
      double boundary_x = (i < num_elements - 1 && curr_x <= threshold) ? curr_x : threshold;
      double dx = curr_x - prev_x; // Interval width (dx)
      
      /* Calculate normalized position and squared ratios */
      double norm_pos = (curr_x - boundary_x) / dx;
      double norm_diff = ((boundary_x - prev_x) / dx);
      
      double norm_pos_sq = norm_pos * norm_pos;
      /* Compute first term using global constant DAT_00102000 */
      double weighted_y1 = (CONST_A - norm_pos_sq) * current_y1;
      
      double norm_diff_sq = norm_diff * norm_diff;
      /* Compute second term using global constants DAT_00102008 and DAT_00102010 */
      double weighted_y2 = (norm_pos_sq * CONST_B - (norm_pos_sq * norm_pos_sq + CONST_A) * CONST_C) * current_y2;
      
      /* Update current values for the next iteration */
      current_y1 = y_values_1[i];
      current_y2 = y_values_2[i];
      
      /* Perform weighted accumulation based on global constants and interval width */
      accumulator += ((((norm_diff_sq * norm_diff_sq * CONST_C - norm_diff_sq * CONST_B) * current_y2 + weighted_y2) * dx * dx) / CONST_D +
                norm_diff_sq * current_y1 * CONST_B + weighted_y1 * CONST_B) * dx;
      
      prev_x = curr_x; // Update previous x-value
    }
    *result = accumulator; // Store final accumulated result
    return;
  }
  /* Default result if conditions are not met */
  *result = 0.0;
}
