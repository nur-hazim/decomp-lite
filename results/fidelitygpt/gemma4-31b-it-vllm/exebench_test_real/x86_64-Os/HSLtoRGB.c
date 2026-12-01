void calculate_bounds(float input_val, float scale, float offset, float *out_min, float *out_mid, float *out_max)
{
  float bounds[3];
  float range_val;
  float base_val;
  float current_val;

  if (scale == 0.0f) {
    if (out_min != NULL) *out_min = offset;
    if (out_mid != NULL) *out_mid = offset;
    if (out_max != NULL) *out_max = offset;
  }
  else {
    if (DAT_00102000 <= offset) {
      range_val = (scale + offset) - scale * offset;
    }
    else {
      range_val = (float)((double)scale + DAT_00102008) * (double)offset;
    }

    base_val = (float)((double)offset * 2.0 - (double)range_val);
    
    bounds[0] = (float)((double)input_val + DAT_00102010);
    bounds[1] = input_val;
    bounds[2] = (float)((double)input_val - DAT_00102010);

    for (int i = 0; i < 3; i++) {
      if (bounds[i] < 0.0f) {
        bounds[i] = bounds[i] + DAT_00102004;
      }
      if (DAT_00102004 < bounds[i]) {
        bounds[i] = bounds[i] - DAT_00102004;
      }

      current_val = bounds[i];
      if (DAT_00102008 <= (double)current_val * DAT_00102018) {
        if ((DAT_00102008 <= (double)current_val * 2.0) && ((double)current_val * DAT_00102020 < DAT_00102028)) {
          double temp = (double)(range_val - base_val) * (DAT_00102030 - (double)current_val) * DAT_00102018;
          bounds[i] = (float)(temp + (double)base_val);
        } else {
          bounds[i] = base_val;
        }
      }
      else {
        double temp = (double)(range_val - base_val) * DAT_00102018 * (double)current_val;
        bounds[i] = (float)(temp + (double)base_val);
      }
    }

    if (out_min != NULL) *out_min = bounds[0];
    if (out_mid != NULL) *out_mid = bounds[1];
    if (out_max != NULL) *out_max = bounds[2];
  }
} //fixed
