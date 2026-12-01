void integrate_below_threshold(double threshold, double *x_values, double *y_values_1, double *y_values_2, int num_elements, double *result)
{
  /* Check if array has multiple elements and the first element is below the threshold */
  if (num_elements > 1 && *x_values < threshold) {
    double current_y1 = *y_values_1; // Current value of param_3
    double current_y2 = *y_values_2; // Current value of param_4
    double prev_x = *x_values; // Previous x-value (param_2)
    double accumulator = 0.0;      // Accumulator for the final result

    /* Iterate through the data points */
    for (long i = 1; i < num_elements; i++) {
      double curr_x = x_values[i];
      
      /* Stop processing if the current x-value reaches or exceeds the threshold */
      if (curr_x >= threshold) break;

      /* Determine the upper bound for the current interval */
      double upper_bound = (i < num_elements - 1 && curr_x <= threshold) ? curr_x : threshold;
      
      /* Calculate interval width and relative positions */
      double interval_width = curr_x - prev_x;
      double relative_pos = (curr_x - upper_bound) / interval_width;
      double normalized_width = ((upper_bound - prev_x) / interval_width);
      normalized_width *= normalized_width;
      
      double relative_pos_sq = relative_pos * relative_pos;
      
      /* Compute weighted components using global constants (DAT_...) */
      double weighted_y1 = (DAT_00102000 - relative_pos_sq) * current_y1;
      
      double weighted_y2 = (relative_pos_sq * DAT_00102008 - (relative_pos_sq * relative_pos_sq + DAT_00102000) * DAT_00102010) * current_y2;
      
      /* Update current values for the next iteration */
      current_y1 = y_values_1[i];
      current_y2 = y_values_2[i];
      
      /* Perform numerical integration/summation over the interval */
      accumulator += ((((normalized_width * normalized_width * DAT_00102010 - normalized_width * DAT_00102008) * current_y2 + weighted_y2) * interval_width * interval_width) / DAT_00102018 +
                normalized_width * current_y1 * DAT_00102008 + weighted_y1 * DAT_00102008) * interval_width;
      
      /* Update previous x-value */
      prev_x = curr_x;
    }
    /* Store the accumulated result */
    *result = accumulator;
    return;
  }
  /* Default result if conditions are not met */
  *result = 0.0;
}
