void integrate_weighted_sum(double target_value, double *bounds_array, long data_array_a, long data_array_b, int num_points, double *result)
{
  double accumulator = 0.0; // Accumulator for the final result
  double lower_bound;       // Stores the lower bound of the current interval
  double upper_bound;       // Stores the upper bound of the current interval
  double effective_limit;       // Effective upper limit for the current segment
  double interval_width;       // Interval width (delta)
  double weight_upper;       // Normalized coordinate/weight

  // Ensure there are at least two points and the target value is within the range
  if (num_points >= 2 && target_value > *bounds_array) {
    lower_bound = *bounds_array; // Initialize first interval start
    for (long i = 1; i < num_points; i++) {
      upper_bound = bounds_array[i];
      
      // Stop processing if the target value is exceeded
      if (upper_bound >= target_value) break;

      // Determine the upper bound for the current integration segment
      effective_limit = (i < num_points - 1 && bounds_array[i] <= target_value) ? bounds_array[i] : target_value;
      interval_width = upper_bound - lower_bound; // Calculate interval width
      
      // Calculate normalized interpolation factors
      weight_upper = (upper_bound - effective_limit) / interval_width;
      lower_bound = (effective_limit - lower_bound) / interval_width;
      
      double lower_bound_sq = lower_bound * lower_bound;
      double weight_upper_sq = weight_upper * weight_upper;

      // Perform weighted numerical integration using pre-defined constants (DAT_...) 
      // and data arrays (param_3, param_4)
      accumulator += ((((lower_bound_sq * lower_bound_sq * DAT_00102008 - lower_bound_sq * DAT_00102010) *
                 *(double *)(data_array_b + i * 8) +
                 (weight_upper_sq * DAT_00102010 - (weight_upper_sq * weight_upper_sq + DAT_00102000) * DAT_00102008) *
                 *(double *)(data_array_b - 8 + i * 8)) * interval_width * interval_width) / DAT_00102018 +
                (DAT_00102000 - weight_upper_sq) * *(double *)(data_array_a - 8 + i * 8) * DAT_00102010 +
                lower_bound_sq * *(double *)(data_array_a + i * 8) * DAT_00102010) * interval_width;
      
      lower_bound = upper_bound; // Move to the next interval start
    }
  }
  *result = accumulator; // Return the accumulated result via pointer
}
