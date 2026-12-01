void calculate_normalized_metrics(float val_a, float val_b, float val_c, float *out_result, float *out_ratio, float *out_max)
{
  float temp_max;
  float temp_calc;

  // Branching logic based on the relative values of input parameters
  if (val_c <= val_b) {
    if (val_a < val_c) {
      if (val_c == val_b) {
        // Case: param_1 < param_3 == param_2
        *out_max = val_c;
        if (val_c == 0.0) {
          *out_ratio = 0.0;
          *out_result = DEFAULT_RESULT;
          return;
        }
        *out_ratio = (val_c - val_a) / val_c;
        temp_max = val_c;
        temp_calc = (val_b == temp_max) ? (OFFSET_A + (val_c - val_a) / temp_calc) : ((val_a - val_b) / temp_calc + OFFSET_B);
      } else {
        // Case: param_1 < param_3 < param_2
        temp_max = val_b;
        temp_calc = val_a;
        *out_max = temp_max;
        if (temp_max == 0.0) {
          *out_ratio = 0.0;
          *out_result = DEFAULT_RESULT;
          return;
        }
        *out_ratio = (temp_max - temp_calc) / temp_max;
        temp_calc = (val_b == temp_max) ? (OFFSET_A + (val_c - val_a) / temp_max) : ((val_a - val_b) / temp_calc + OFFSET_B);
      }
    } else {
      // Case: param_1 >= param_3 and param_3 <= param_2
      temp_max = (val_c < val_b) ? val_b : val_c;
      temp_calc = val_c;
      if (temp_max < val_a) {
        *out_max = val_a;
        if (val_a == 0.0) {
          *out_ratio = 0.0;
          *out_result = DEFAULT_RESULT;
          return;
        }
        *out_ratio = (val_a - temp_calc) / val_a;
        temp_calc = (val_b - val_c) / temp_calc;
      } else {
        *out_max = temp_max;
        if (temp_max == 0.0) {
          *out_ratio = 0.0;
          *out_result = DEFAULT_RESULT;
          return;
        }
        *out_ratio = (temp_max - temp_calc) / temp_max;
        if (temp_max == val_a) {
          temp_calc = (val_b - val_c) / temp_calc;
        } else {
          temp_calc = (val_b == temp_max) ? (OFFSET_A + (val_c - val_a) / temp_max) : ((val_a - val_b) / temp_calc + OFFSET_B);
        }
      }
    }
  } else {
    // Case: param_3 > param_2
    if (val_b <= val_a) {
      // Case: param_3 > param_2 and param_2 <= param_1
      temp_max = val_b;
      temp_calc = val_b;
      *out_max = temp_max;
      if (temp_max == 0.0) {
        *out_ratio = 0.0;
        *out_result = DEFAULT_RESULT;
        return;
      }
      *out_ratio = (temp_max - temp_calc) / temp_max;
      temp_calc = (val_b == temp_max) ? (OFFSET_A + (val_c - val_a) / temp_max) : ((val_a - val_b) / temp_calc + OFFSET_B);
    } else if (val_a <= val_c) {
      // Case: param_3 > param_2 and param_2 > param_1 and param_1 <= param_3
      temp_max = val_a;
      temp_calc = val_a;
      *out_max = temp_max;
      if (temp_max == 0.0) {
        *out_ratio = 0.0;
        *out_result = DEFAULT_RESULT;
        return;
      }
      *out_ratio = (temp_max - temp_calc) / temp_max;
      temp_calc = (val_b == temp_max) ? (OFFSET_A + (val_c - val_a) / temp_max) : ((val_a - val_b) / temp_calc + OFFSET_B);
    } else {
      // Case: param_3 > param_2 and param_1 > param_3
      temp_calc = val_b;
      *out_max = val_a;
      if (val_a == 0.0) {
        *out_ratio = 0.0;
        *out_result = DEFAULT_RESULT;
        return;
      }
      *out_ratio = (val_a - temp_calc) / val_a;
      temp_calc = (val_b - val_c) / temp_calc;
    }
  }

  // Final scaling and normalization of the result
  temp_calc = temp_calc * SCALE_FACTOR;
  if (temp_calc < 0.0) {
    temp_calc = temp_calc + NORMALIZATION_CONST;
  }
  *out_result = temp_calc;
}
