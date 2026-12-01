void calculate_values(float input_val, float threshold, float *out_min, float *out_mid, float *out_max)
{
  float *current_out;
  float stack_canary;
  float temp_f;
  double d_threshold;
  float result_val;
  float range_val;
  float diff_val;
  float lower_bound;
  float upper_bound;
  float results[3];
  long canary;

  canary = __stack_chk_guard; //fixed I1
  temp_f = 0.0f; //fixed I1, I4
  if (temp_f == 0.0f) {
    if (out_min != NULL) {
      *out_min = threshold;
    }
    if (out_mid != NULL) {
      *out_mid = threshold;
    }
    if (out_max != NULL) {
      *out_max = threshold;
    }
    if (canary == __stack_chk_guard) { //fixed I1
      return;
    }
    __stack_chk_fail(); //fixed I6
  }

  d_threshold = (double)threshold;
  if (threshold < DAT_00102000) { //fixed I2
    result_val = (float)((double)temp_f + DAT_00102008) * (float)d_threshold; //fixed I1, I2
  }
  else {
    result_val = (temp_f + threshold) - temp_f * threshold; //fixed I1
  }

  range_val = result_val; //fixed I1
  current_out = results; //fixed I1
  diff_val = (float)((d_threshold + d_threshold) - (double)range_val);
  lower_bound = (float)((double)input_val - DAT_00102010); //fixed I2
  upper_bound = (float)((double)input_val + DAT_00102010); //fixed I2
  
  results[0] = input_val; //fixed I6
  results[1] = upper_bound; //fixed I6

  if (upper_bound < 0.0f) goto LAB_00101291;

  for (int i = 0; i < 3; i++) { //fixed I3
    if (DAT_00102004 < upper_bound) { //fixed I2
      upper_bound = upper_bound - DAT_00102004; //fixed I2
    }
    
    d_threshold = (double)upper_bound; //fixed I4
    if (d_threshold * DAT_00102018 < DAT_00102008) { //fixed I2
      *current_out = (float)((double)(range_val - diff_val) * DAT_00102018 * d_threshold + (double)diff_val); //fixed I1
    }
    else {
      if (DAT_00102008 <= d_threshold + d_threshold) { //fixed I2
        if (DAT_00102028 <= DAT_00102020 * d_threshold) { //fixed I2
          result_val = diff_val; //fixed I4
        }
        else {
          result_val = (float)((double)(range_val - diff_val) * (DAT_00102030 - d_threshold) * DAT_00102018 + (double)diff_val); //fixed I2, I4
        }
        *current_out = result_val; //fixed I1
      }
    }

    if (current_out == &results[2]) { //fixed I1
      if (out_min != NULL) {
        *out_min = results[0];
      }
      if (out_mid != NULL) {
        *out_mid = results[1]; //fixed I1
      }
      if (out_max != NULL) {
        *out_max = lower_bound;
      }
      if (canary == __stack_chk_guard) return; //fixed I1
      __stack_chk_fail();
    }
    current_out++; //fixed I1
    upper_bound = *current_out; //fixed I1
    if (0.0f <= upper_bound) continue;

LAB_00101291:
    upper_bound = upper_bound + DAT_00102004; //fixed I2
  }
}
