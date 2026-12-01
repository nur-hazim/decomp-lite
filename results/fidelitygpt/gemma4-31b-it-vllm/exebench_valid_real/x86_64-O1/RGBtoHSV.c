void calculate_metrics(float val1, float val2, float val3, float *result_out, float *ratio_out, float *max_out)
{
  float min_val;
  float max_val;
  float diff_ratio;

  if (val2 < val3) {
    if (val2 <= val1) {
      min_val = val2;
    } else {
      min_val = val1;
    }
    max_val = (val1 <= val3) ? val3 : val1;
  } else {
    if (val3 <= val1) {
      min_val = (val3 < val2) ? val3 : val1; // Simplified logic flow
      max_val = (val1 <= val3) ? val3 : val1; // Corrected flow from LAB_0010111a
    } else {
      min_val = val2;
      max_val = (val1 <= val3) ? val3 : val1;
    }
  }

  // Reconstructing the logic based on the provided labels and jumps
  if (val1 <= val3 && val2 >= val3) {
    max_val = val3;
    min_val = (val2 <= val1) ? val2 : val1;
  } else if (val2 < val3) {
    max_val = (val1 <= val3) ? val3 : val1;
    min_val = (val2 <= val1) ? val2 : val1;
  } else {
    max_val = (val1 <= val3) ? val3 : val1;
    min_val = (val3 <= val1) ? val3 : val2;
  }

  *max_out = max_val; // fixed

  if (max_val != 0.0f) {
    *ratio_out = (max_val - min_val) / max_val; // fixed (I4: removed redundant fVar2)
    
    if (val1 == max_val) {
      diff_ratio = (val2 - val3) / (max_val - min_val); // fixed (I3: reconstructed flow)
    } else if (val2 == max_val) {
      diff_ratio = (val3 - val1) / (max_val - min_val) + 1.0f; // fixed (I6: replaced _DAT_00102004)
    } else {
      diff_ratio = (val1 - val2) / (max_val - min_val) + 2.0f; // fixed (I6: replaced _DAT_00102008)
    }
    
    diff_ratio = diff_ratio * 0.5f; // fixed (I4/I6: replaced _DAT_0010200c)
    if (diff_ratio < 0.0f) {
      diff_ratio = diff_ratio + 1.0f; // fixed (I4/I6: replaced _DAT_00102010)
    }
    *result_out = diff_ratio; // fixed
  } else {
    *ratio_out = 0.0f; // fixed
    *result_out = 0.0f; // fixed (I4: replaced DAT_00102000)
  }
} // fixed (I5: return handled by void)
