undefined8
interpolate_spline(double target_val, double *x_coords, long y_coords, long slope_coords, int num_elements, double *result)
{
  int low, high;

  // Check if the current search range/size is consistent with the previous call
  if (cached_size == num_elements) {
    // Optimization: Check if the target value is outside the current cached bounds
    if (x_coords[(long)cached_low - 1] <= target_val) {
      if (x_coords[(long)cached_high - 1] <= target_val) {
        // Update bounds to the end of the array
        cached_low = (cached_high < num_elements - 1) ? cached_high : num_elements - 1;
        cached_high = cached_low + 1;
        if (x_coords[(long)cached_high - 1] <= target_val) {
          cached_high = num_elements;
        }
        // Return 2 if target is greater than or equal to the maximum element
        if (x_coords[(long)cached_high - 1] <= target_val && target_val != x_coords[(long)cached_high - 1]) {
          return 2;
        }
      }
    } else {
      // Reset bounds to the start of the array
      cached_high = (1 < cached_low) ? cached_low : 2;
      cached_low = cached_high - 1;
      // Return 1 if target is smaller than the minimum element
      if (target_val < x_coords[(long)cached_low - 1]) {
        cached_low = 1;
        return 1;
      }
    }
  } else {
    // Initialize bounds for a new array size
    cached_low = 1;
    cached_high = num_elements;
    cached_size = num_elements;
    if (target_val < *x_coords) {
      return 1;
    }
    if (x_coords[(long)num_elements - 1] <= target_val && target_val != x_coords[(long)num_elements - 1]) {
      return 2;
    }
  }

  // Binary search to find the interval [low, high] containing param_1
  low = cached_low;
  high = cached_high;
  if (1 < high - low) {
    while (1 < high - low) {
      int mid = (high + low) / 2;
      if (x_coords[(long)mid - 1] <= target_val) {
        low = mid;
      } else {
        high = mid;
      }
    }
    cached_low = low;
    cached_high = high;
  }

  // Check for zero-width interval to avoid division by zero
  double x_diff = x_coords[high - 1] - x_coords[low - 1];
  if (x_diff <= 0.0) {
    return 3;
  }

  // Calculate interpolation weights
  double weight_high = (x_coords[high - 1] - target_val) / x_diff;
  double weight_low = (target_val - x_coords[low - 1]) / x_diff;

  // Perform cubic or higher-order spline interpolation using provided data buffers
  *result = (((weight_high * weight_high - spline_coeff_a) * weight_high * *(double *)(slope_coords - 8 + (long)low * 8) +
                (weight_low * weight_low - spline_coeff_a) * weight_low * *(double *)(slope_coords - 8 + (long)high * 8)) *
               x_diff * x_diff) / spline_coeff_b +
               weight_low * *(double *)(y_coords - 8 + (long)high * 8) +
               weight_high * *(double *)(y_coords - 8 + (long)low * 8);
  return 0;
}
