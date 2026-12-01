void calculate_bounds(float input_val, float scale, float offset, float *out_min, float *out_mid, float *out_max)
{
  float bounds[3];
  
  if (scale == 0.0f) {
    if (out_min != NULL) *out_min = offset;
    if (out_mid != NULL) *out_mid = offset;
    if (out_max != NULL) *out_max = offset;
  }
  else {
    float range_max;
    if (DAT_00102000 <= offset) {
      range_max = (scale + offset) - scale * offset;
    }
    else {
      range_max = (float)((double)scale + DAT_00102008) * (double)offset;
    }
    
    float range_min = (offset + offset) - range_max;
    bounds[0] = (float)((double)input_val + DAT_00102010);
    bounds[1] = input_val;
    bounds[2] = (float)((double)input_val - DAT_00102010);

    for (int i = 0; i < 3; ++i) {
      float val = bounds[i];
      if (val < 0.0f) {
        val = val + DAT_00102004;
      }
      else if (DAT_00102004 < val) {
        val = val - DAT_00102004;
      }

      double d_val = (double)val;
      if (d_val * DAT_00102018 < DAT_00102008) {
        val = (float)((double)(range_max - range_min) * DAT_00102018 * d_val + (double)range_min);
      }
      else {
        val = range_max;
        if ((DAT_00102008 <= d_val + d_val) && (d_val * _DAT_00102020 < DAT_00102028)) {
          val = (float)((double)(range_max - range_min) * (DAT_00102030 - d_val) * DAT_00102018 + (double)range_min);
        }
        else if (DAT_00102008 > d_val + d_val) {
          // Maintain logic flow from original decompilation
        }
        else {
          val = range_min;
        }
      }
      bounds[i] = val;
    }

    if (out_min != NULL) *out_min = bounds[0];
    if (out_mid != NULL) *out_mid = bounds[1];
    if (out_max != NULL) *out_max = bounds[2];
  }
} //fixed
