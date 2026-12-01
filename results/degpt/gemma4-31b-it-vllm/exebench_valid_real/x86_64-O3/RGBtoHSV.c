void calculate_normalized_metrics(float val_a, float val_b, float val_c, float *out_result, float *out_ratio, float *out_max)
{
  float current_max;
  float current_min;
  float scaled_result;

  /* Initial determination of max and min values based on input parameters */
  if (val_c <= val_b) {
    if (val_a < val_c) {
      current_max = val_c;
      current_min = val_a;
    } else {
      current_max = (val_c < val_b) ? val_b : val_c;
      current_min = val_c;
    }
  } else {
    if (val_b <= val_a) {
      current_max = val_b;
      current_min = val_b; // Logic from LAB_00101118 path
    } else if (val_a <= val_c) {
      current_max = val_a;
      current_min = val_b;
    } else {
      current_max = val_a;
      current_min = val_a; // Logic from LAB_0010111d path
    }
  }

  /* Redundant logic block: Re-calculating max and min values */
  if (val_c <= val_b) {
    if (val_a < val_c) {
      current_max = val_c;
      current_min = val_a;
    } else {
      current_max = (val_c < val_b) ? val_b : val_c;
      current_min = val_c;
    }
  } else {
    if (val_b <= val_a) {
      current_max = val_b;
      current_min = val_b;
    } else if (val_a <= val_c) {
      current_max = val_a;
      current_min = val_b;
    } else {
      current_max = val_a;
      current_min = val_a;
    }
  }

  /* Main calculation block: Determining output values for param_4, param_5, and param_6 */
  if (val_c <= val_b) {
    if (val_a < val_c) {
      *out_max = val_c;
      // Handle division by zero case
      if (val_c == 0.0) {
        *out_ratio = 0.0;
        *out_result = DEFAULT_ERROR_VAL;
        return;
      }
      *out_ratio = (val_c - val_a) / val_c;
      scaled_result = (val_b == val_c) ? (OFFSET_A + (val_c - val_a) / val_c) : ((val_a - val_b) / val_c + OFFSET_B);
    } else {
      float temp_max = (val_c < val_b) ? val_b : val_c;
      *out_max = temp_max;
      // Handle division by zero case
      if (temp_max == 0.0) {
        *out_ratio = 0.0;
        *out_result = DEFAULT_ERROR_VAL;
        return;
      }
      *out_ratio = (temp_max - val_c) / temp_max;
      if (temp_max == val_a) {
        scaled_result = (val_b - val_c) / val_c;
      } else {
        scaled_result = (val_b == temp_max) ? (OFFSET_A + (val_c - val_a) / temp_max) : ((val_a - val_b) / val_c + OFFSET_B);
      }
    }
  } else {
    if (val_b <= val_a) {
      *out_max = val_b;
      // Handle division by zero case
      if (val_b == 0.0) {
        *out_ratio = 0.0;
        *out_result = DEFAULT_ERROR_VAL;
        return;
      }
      *out_ratio = (val_b - val_b) / val_b;
      scaled_result = (val_b - val_c) / val_b;
    } else if (val_a <= val_c) {
      *out_max = val_a;
      // Handle division by zero case
      if (val_a == 0.0) {
        *out_ratio = 0.0;
        *out_result = DEFAULT_ERROR_VAL;
        return;
      }
      *out_ratio = (val_a - val_b) / val_a;
      scaled_result = (val_b - val_c) / val_b;
    } else {
      *out_max = val_a;
      // Handle division by zero case
      if (val_a == 0.0) {
        *out_ratio = 0.0;
        *out_result = DEFAULT_ERROR_VAL;
        return;
      }
      *out_ratio = (val_a - val_a) / val_a;
      scaled_result = (val_b - val_c) / val_a;
    }
  }

  /* Final scaling and normalization of the result */
  scaled_result *= SCALE_FACTOR;
  if (scaled_result < 0.0) scaled_result += NORMALIZATION_CONST;
  *out_result = scaled_result;
}
