undefined8
interpolate_value(double input_val, double *lookup_table, long slope_table, long curvature_table, int table_size, double *result)
{
  double weight_low, weight_high, interval_width;

  // Check if the current search range/context is still valid for the given parameter
  if (last_table_size == table_size) {
    // Check if input value is less than the current lower bound index
    if (input_val < lookup_table[(long)low_idx - 1]) {
      high_idx = (low_idx < 2) ? 2 : low_idx;
      low_idx = high_idx - 1;
      if (input_val < lookup_table[(long)low_idx - 1]) {
        low_idx = 1;
        if (input_val < lookup_table[(long)low_idx - 1]) {
          return 1; // Value is out of bounds (too low)
        }
      }
      goto LAB_0010113c;
    }
    // Check if input value is less than the current upper bound index
    if (input_val < lookup_table[(long)high_idx - 1]) goto LAB_0010113c;
    
    // Adjust search window boundaries
    low_idx = (high_idx < table_size - 1) ? high_idx : table_size - 1;
    high_idx = low_idx + 1;
    if (lookup_table[(long)high_idx - 1] <= input_val) {
      high_idx = table_size;
    }
    weight_low = interval_width = lookup_table[(long)high_idx - 1];
  }
  else {
    // Reset search range for a new context/parameter set
    low_idx = 1;
    if (input_val < *lookup_table) {
      last_table_size = table_size;
      high_idx = table_size;
      return 1; // Value is out of bounds (too low)
    }
    last_table_size = table_size;
    high_idx = table_size;
    weight_low = interval_width = lookup_table[(long)table_size - 1];
  }

  // Check if the value is exactly equal to or exceeds the upper bound
  if (weight_low <= input_val && input_val != interval_width) {
    return 2; // Value is out of bounds (too high)
  }

LAB_0010113c:
  {
    // Binary search to find the interval [low, high] containing param_1
    int low = low_idx;
    int high = high_idx;
    while (high - low >= 2) {
      int mid = (high + low) / 2;
      if (input_val < lookup_table[mid - 1]) {
        high = mid;
      }
      else {
        low = mid;
      }
    }
    low_idx = low;
    high_idx = high;
  }

  long idx_high = (long)high_idx;
  long idx_low = (long)low_idx;
  interval_width = lookup_table[idx_high - 1] - lookup_table[idx_low - 1]; // Calculate interval width

  if (interval_width > 0.0) {
    // Calculate interpolation weights
    weight_high = (lookup_table[idx_high - 1] - input_val) / interval_width;
    weight_low = (input_val - lookup_table[idx_low - 1]) / interval_width;
    
    // Perform cubic or Hermite-style spline interpolation
    *result = (((weight_high * weight_high - CUBIC_CONST) * weight_high * *(double *)(curvature_table - 8 + idx_low * 8) +
                (weight_low * weight_low - CUBIC_CONST) * weight_low * *(double *)(curvature_table - 8 + idx_high * 8)) *
               interval_width * interval_width) / CUBIC_DIVISOR +
               weight_low * *(double *)(slope_table - 8 + idx_high * 8) +
               weight_high * *(double *)(slope_table - 8 + idx_low * 8);
    return 0; // Success
  }
  return 3; // Error: Zero-width interval
}
