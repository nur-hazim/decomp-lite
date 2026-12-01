void calculate_interpolated_values(float input_value, float bias, float scale, float *out_mid, float *out_high, float *out_low)
{
  float low_val, mid_val, high_val;

  // Handle edge case where scale/magnitude is zero
  if (scale == 0.0) {
    low_val = mid_val = high_val = 0.0;
  }
  // Handle edge case where offset/bias is zero
  else if (bias == 0.0) {
    low_val = mid_val = high_val = scale;
  }
  else {
    // Scale input parameter and clamp to a maximum threshold
    input_value *= scale_factor;
    if (scale_factor <= input_value) {
      input_value = 0.0;
    }

    // Calculate fractional part and intermediate interpolation values
    float frac = input_value - (float)((int)input_value);
    float scaled_bias = (float)((constant_one - (double)bias) * (double)scale);
    float interp_low = (float)((constant_one - (constant_one - (double)frac) * (double)bias) * (double)scale);
    float interp_high = (float)((constant_one - (double)(bias * frac)) * (double)scale);

    // Assign values to output variables based on the integer part of the scaled input
    switch ((int)input_value) {
      case 0:
        high_val = interp_low;
        mid_val = scale;
        low_val = scaled_bias;
        break;
      case 1:
        high_val = scale;
        mid_val = scale;
        low_val = scaled_bias;
        break;
      case 2:
        high_val = scale;
        mid_val = scaled_bias;
        low_val = interp_low;
        break;
      case 3:
        high_val = interp_high;
        mid_val = scaled_bias;
        low_val = scale;
        break;
      case 4:
        high_val = scaled_bias;
        mid_val = interp_low;
        low_val = scale;
        break;
      case 5:
        high_val = scaled_bias;
        mid_val = scale;
        low_val = interp_high;
        break;
      default:
        low_val = mid_val = high_val = 0.0;
        break;
    }
  }

  // Write calculated results to the output pointers
  *out_mid = mid_val;
  *out_high = high_val;
  *out_low = low_val;
}
