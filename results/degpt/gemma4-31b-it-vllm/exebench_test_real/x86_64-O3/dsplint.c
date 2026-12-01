undefined8
interpolate_spline(double target_val, double *knots, long coeff_a, long coeff_b, uint num_knots, double *result)
{
  uint high_idx;
  long low_idx;
  ulong upper_bound;
  ulong lower_bound;
  double weight_low, weight_high, knot_diff;

  // Check if the search range/size has changed since the last call
  if (cached_num_knots == num_knots) {
    lower_bound = (ulong)(int)cached_low_idx;
    // Check if the target value is within the previously cached index range
    if (knots[lower_bound - 1] <= target_val) {
      if (knots[(long)(int)cached_high_idx - 1] <= target_val) {
        // Target is beyond the current cached upper bound
        cached_low_idx = num_knots - 1;
        if ((int)cached_high_idx < (int)cached_low_idx) {
          cached_low_idx = cached_high_idx;
        }
        lower_bound = (ulong)cached_low_idx;
        cached_high_idx = cached_low_idx + 1;
        // Boundary check for the end of the array
        if ((knots[(long)(int)cached_high_idx - 1] <= target_val) &&
            (cached_high_idx = num_knots, knots[(long)(int)num_knots - 1] <= target_val &&
             target_val != knots[(long)(int)num_knots - 1])) {
          return 2; // Value out of bounds (too high)
        }
      }
      upper_bound = (ulong)(int)cached_high_idx;
      high_idx = cached_high_idx - (int)lower_bound;
    } else {
      // Target is below the cached lower bound; reset search window
      upper_bound = (1 < (int)cached_low_idx) ? lower_bound : 2;
      cached_high_idx = (uint)upper_bound;
      high_idx = cached_high_idx - 1;
      low_idx = (long)(int)high_idx;
      cached_low_idx = high_idx;
      if (knots[low_idx - 1] <= target_val) goto LAB_0010125f;
      cached_low_idx = 1;
      if (target_val < *knots) return 1; // Value out of bounds (too low)
      lower_bound = 1;
    }
  } else {
    // Range changed: perform full reset and initial boundary checks
    cached_low_idx = 1;
    if (target_val < *knots) {
      cached_high_idx = num_knots;
      cached_num_knots = num_knots;
      return 1; // Value out of bounds (too low)
    }
    high_idx = num_knots - 1;
    lower_bound = 1;
    cached_high_idx = num_knots;
    cached_num_knots = num_knots;
    if (knots[(long)(int)num_knots - 1] <= target_val && target_val != knots[(long)(int)num_knots - 1]) {
      cached_low_idx = 1;
      return 2; // Value out of bounds (too high)
    }
  }

  // Binary search to find the interval [lVar4, uVar5] containing param_1
  if ((int)high_idx < 2) {
    low_idx = (long)(int)lower_bound;
  } else {
    bool bVar1 = false, bVar2 = false;
    while (1) {
      while (1) {
        high_idx = (uint)lower_bound;
        uint uVar3 = (int)(high_idx + (int)upper_bound) / 2;
        low_idx = (long)(int)uVar3;
        if (target_val < knots[low_idx - 1]) break;
        if ((int)((int)upper_bound - uVar3) < 2) {
          cached_low_idx = uVar3;
          if (!bVar1) goto LAB_0010125f;
          high_idx = uVar3;
          goto LAB_0010130a;
        }
        lower_bound = (ulong)uVar3;
        bVar2 = true;
      }
      if ((int)(high_idx - (uint)lower_bound) < 2) break; 
      upper_bound = (ulong)(int)high_idx; 
      bVar1 = true;
    }
    if (bVar2) cached_low_idx = high_idx;
    upper_bound = (ulong)(int)high_idx;
LAB_0010130a:
    cached_high_idx = (uint)upper_bound;
    low_idx = (long)(int)high_idx;
  }

LAB_0010125f:
  // Perform cubic spline interpolation using the identified interval
  knot_diff = knots[upper_bound - 1] - knots[low_idx - 1];
  if (0.0 < knot_diff) {
    // Calculate normalized weights for the interpolation
    weight_high = (knots[upper_bound - 1] - target_val) / knot_diff;
    weight_low = (target_val - knots[low_idx - 1]) / knot_diff;
    
    // Compute the interpolated value using coefficients from param_3 and param_4
    *result = (((weight_high * weight_high - spline_const) * weight_high * *(double *)(coeff_b - 8 + low_idx * 8) +
                (weight_low * weight_low - spline_const) * weight_low * *(double *)(coeff_b - 8 + upper_bound * 8)) *
               knot_diff * knot_diff) / norm_factor +
               weight_low * *(double *)(coeff_a - 8 + upper_bound * 8) +
               weight_high * *(double *)(coeff_a - 8 + low_idx * 8);
    return 0; // Success
  }
  return 3; // Error: Division by zero or invalid interval
}
