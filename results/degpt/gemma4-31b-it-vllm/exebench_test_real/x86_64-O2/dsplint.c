undefined8
interpolate_value(double target_val, double *x_axis, long y_coeffs, long slope_coeffs, uint array_size, double *result)
{
  ulong lower_bound;
  uint upper_bound;
  uint low_idx;
  double interval_width;

  // Check if the current search range/size matches the cached size
  if (cached_size == array_size) {
    lower_bound = (ulong)(int)cached_low;
    // Check if the target value is outside the current cached bounds
    if (x_axis[lower_bound - 1] <= target_val) {
      if (x_axis[(long)(int)cached_high - 1] <= target_val) {
        // Update bounds to shift search window
        cached_low = array_size - 1;
        if ((int)cached_high < (int)cached_low) {
          cached_low = cached_high;
        }
        lower_bound = (ulong)cached_low;
        cached_high = cached_low + 1;
        interval_width = x_axis[(long)(int)cached_high - 1];
        if (interval_width <= target_val) {
          interval_width = x_axis[(long)array_size - 1];
          cached_high = array_size;
        }
        // Target is beyond the maximum element in the array
        if (interval_width < target_val) {
          return 2;
        }
      }
    }
    else {
      // Adjust bounds for values falling below the current window
      cached_high = (1 < (int)cached_low) ? cached_low : 2;
      cached_low = cached_high - 1;
      lower_bound = (ulong)cached_low;
      if (target_val < x_axis[(long)(int)cached_low - 1]) {
        cached_low = 1;
        // Target is below the minimum element in the array
        if (target_val < *x_axis) {
          return 1;
        }
      }
    }
  }
  else {
    // Reset cache and handle initial boundary checks for new array size
    cached_low = 1;
    if (target_val < *x_axis) {
      cached_size = array_size;
      cached_high = array_size;
      return 1;
    }
    lower_bound = 1;
    cached_high = array_size;
    cached_size = array_size;
    if (x_axis[(long)array_size - 1] <= target_val && target_val != x_axis[(long)array_size - 1]) {
      return 2;
    }
  }

  // Binary search to find the interval [uVar5, uVar8] containing param_1
  low_idx = (uint)lower_bound;
  upper_bound = cached_high;
  if (1 < (int)(upper_bound - low_idx)) {
    do {
      uint uVar3 = (low_idx + upper_bound) / 2;
      if (target_val < x_axis[(long)uVar3 - 1]) {
        upper_bound = uVar3;
      }
      if (x_axis[(long)uVar3 - 1] <= target_val) {
        low_idx = uVar3;
      }
    } while (1 < (int)(upper_bound - low_idx));
    // Cache the found interval for future calls
    cached_low = low_idx;
    cached_high = upper_bound;
  }

  // Calculate the difference between the bounding elements
  interval_width = x_axis[(long)upper_bound - 1] - x_axis[(long)low_idx - 1];
  if (interval_width <= 0.0) {
    return 3; // Error: Zero or negative interval width
  }

  // Calculate normalized weights for interpolation
  double weight_upper = (x_axis[(long)upper_bound - 1] - target_val) / interval_width;
  double weight_lower = (target_val - x_axis[(long)low_idx - 1]) / interval_width;

  // Perform cubic or higher-order spline interpolation using precomputed coefficients
  *result = (((weight_upper * weight_upper - spline_const) * weight_upper * *(double *)(slope_coeffs - 8 + (long)low_idx * 8) +
                (weight_lower * weight_lower - spline_const) * weight_lower * *(double *)(slope_coeffs - 8 + (long)upper_bound * 8)) *
               interval_width * interval_width) / _DAT_00102008 +
               weight_lower * *(double *)(y_coeffs - 8 + (long)upper_bound * 8) +
               weight_upper * *(double *)(y_coeffs - 8 + (long)low_idx * 8);
  return 0; // Success
}
