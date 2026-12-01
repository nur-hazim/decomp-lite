void calculate_values(float input_val, float factor, float threshold, float *out_1, float *out_2, float *out_3)
{
  float result_val;
  float temp_val;
  float results[3];
  
  if (factor == 0.0f) {
    if (out_1 != NULL) {
      *out_1 = threshold;
    }
    if (out_2 != NULL) {
      *out_2 = threshold;
    }
    if (out_3 != NULL) {
      *out_3 = threshold;
    }
  }
  else {
    if (CONST_THRESHOLD_MIN <= threshold) {
      temp_val = (threshold + factor) - threshold * factor;
    }
    else {
      temp_val = (float)((CONST_OFFSET_A + (double)factor) * (double)threshold);
    }
    result_val = (threshold + threshold) - temp_val;
    
    results[0] = (float)(CONST_OFFSET_B + (double)input_val);
    results[1] = input_val;
    results[2] = (float)((double)input_val - CONST_OFFSET_B);
    
    for (int i = 0; i < 3; i++) {
      if (results[i] < 0.0f) {
        results[i] = CONST_MODULO_VAL + results[i];
      }
      if (CONST_MODULO_VAL < results[i]) {
        results[i] = results[i] - CONST_MODULO_VAL;
      }
      
      if (CONST_OFFSET_A <= (double)results[i] * CONST_SCALE_FACTOR) {
        if (CONST_OFFSET_A <= (double)results[i] + (double)results[i]) {
          if (CONST_THRESHOLD_MAX <= (double)results[i] * CONST_SCALE_B) {
            results[i] = result_val;
          }
          else {
            results[i] = (float)(CONST_SCALE_FACTOR * (double)(temp_val - result_val) * (CONST_OFFSET_C - (double)results[i]) + (double)result_val);
          }
        }
        else {
          results[i] = temp_val;
        }
      }
      else {
        results[i] = (float)((double)results[i] * (double)(temp_val - result_val) * CONST_SCALE_FACTOR + (double)result_val);
      }
    }
    
    if (out_1 != NULL) {
      *out_1 = results[0];
    }
    if (out_2 != NULL) {
      *out_2 = results[1];
    }
    if (out_3 != NULL) {
      *out_3 = results[2];
    }
  }
} //fixed
