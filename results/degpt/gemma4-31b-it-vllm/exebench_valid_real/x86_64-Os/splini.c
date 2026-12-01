void calculate_weighted_integral(double threshold, long bounds_array, long values_array_1, long values_array_2, int num_intervals, double *result_out)
{
  double accumulator = 0.0; // Accumulator for the final result
  long index = 1;      // Loop counter/index

  // Iterate through the data arrays until the end or until the threshold param_1 is reached
  while (index < num_intervals) {
    // Retrieve the lower bound value for the current interval
    double lower_bound = *(double *)(bounds_array + (index - 1) * 8);
    if (threshold <= lower_bound) break;

    // Retrieve the upper bound value for the current interval
    double upper_bound = *(double *)(bounds_array + index * 8);
    double clamped_upper = threshold;
    
    // Clamp the upper limit to param_1 if it falls within the current interval
    if (index < num_intervals - 1 && upper_bound <= threshold) {
      clamped_upper = upper_bound;
    }

    // Calculate interval width and normalized relative positions
    double interval_width = upper_bound - lower_bound;
    double rel_pos_upper = (upper_bound - clamped_upper) / interval_width;
    double rel_pos_lower = (clamped_upper - lower_bound) / interval_width;
    
    // Precompute squares for polynomial calculations
    double rel_pos_upper_sq = rel_pos_upper * rel_pos_upper;
    double rel_pos_lower_sq = rel_pos_lower * rel_pos_lower;

    // Perform complex weighted integration/interpolation using global constants (DAT_...)
    // and values from arrays param_3 and param_4
    accumulator += ((((rel_pos_upper_sq * DAT_00102010 - (rel_pos_upper_sq * rel_pos_upper_sq + DAT_00102000) * DAT_00102008) *
               *(double *)(values_array_2 + (index - 1) * 8) +
               (rel_pos_lower_sq * rel_pos_lower_sq * DAT_00102008 - rel_pos_lower_sq * DAT_00102010) *
               *(double *)(values_array_2 + index * 8)) * interval_width * interval_width) / DAT_00102018 +
              rel_pos_lower_sq * *(double *)(values_array_1 + index * 8) * DAT_00102010 +
              *(double *)(values_array_1 + (index - 1) * 8) * (DAT_00102000 - rel_pos_upper_sq) * DAT_00102010) *
              interval_width;

    index++;
  }
  // Store the accumulated result in the output pointer
  *result_out = accumulator;
}
