void calculate_weighted_outputs(float input_value, float modifier, float scale, float *out_channel_1, float *out_channel_2, float *out_channel_3)
{
  float weighted_val_1, temp_val_2, weighted_val_3, weighted_val_4, weighted_val_5;

  // Handle case where magnitude/scale is zero
  if (scale == 0.0f) {
    *out_channel_1 = 0.0f;
    *out_channel_2 = 0.0f;
    *out_channel_3 = 0.0f;
  }
  // Handle case where modifier/offset is zero
  else if (modifier == 0.0f) {
    *out_channel_1 = scale;
    *out_channel_2 = scale;
    *out_channel_3 = scale;
  }
  else {
    // Scale input parameter by a constant factor
    input_value *= SCALE_FACTOR;
    
    // Check if scaled value exceeds the constant threshold
    if (SCALE_FACTOR <= input_value) {
      // Calculate weighted value based on constant offset and scale
      weighted_val_1 = (float)((OFFSET_CONSTANT - (double)modifier) * (double)scale);
      *out_channel_1 = scale;
      *out_channel_2 = weighted_val_1;
      *out_channel_3 = weighted_val_1;
    }
    else {
      // Calculate fractional part of the scaled input
      float frac = input_value - (float)(int)input_value;
      
      // Pre-calculate various interpolation/weighted results
      weighted_val_4 = (float)((OFFSET_CONSTANT - (double)modifier) * (double)scale);
      weighted_val_3 = (float)((OFFSET_CONSTANT - (double)(modifier * frac)) * (double)scale);
      weighted_val_5 = (float)((OFFSET_CONSTANT - (OFFSET_CONSTANT - (double)frac) * (double)modifier) * (double)scale);
      
      // Temporary variables to hold results for the output pointers
      float result_1, result_2, result_3;
      
      // Distribute calculated values across output channels based on the integer part of param_1
      switch ((int)input_value) {
        case 0: result_1 = weighted_val_5; result_2 = scale; result_3 = weighted_val_4; break; 
        case 1: result_1 = scale; result_2 = weighted_val_3; result_3 = weighted_val_4; break;
        case 2: result_1 = scale; result_2 = weighted_val_4; result_3 = weighted_val_5; break;
        case 3: result_1 = weighted_val_3; result_2 = weighted_val_4; result_3 = scale; break;
        case 4: result_1 = weighted_val_4; result_2 = weighted_val_5; result_3 = scale; break;
        case 5: result_1 = weighted_val_4; result_2 = scale; result_3 = weighted_val_3; break;
        default: result_1 = 0.0f; result_2 = 0.0f; result_3 = 0.0f; break;
      }
      
      // Assign final computed values to output pointers
      *out_channel_1 = result_2;
      *out_channel_2 = result_1;
      *out_channel_3 = result_3;
    }
  }
}
