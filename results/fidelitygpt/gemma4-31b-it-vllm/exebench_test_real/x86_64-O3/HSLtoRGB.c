void calculate_interpolated_values(float input_val, float base_val, float *out_min, float *out_mid, float *out_max)
{
  float current_val;
  float interpolated_val;
  float temp_val;
  float range_val;
  float offset_val;
  float result_min;
  float result_mid;
  float result_max;

  current_val = input_val; //fixed I1
  if (current_val == 0.0f) {
    if (out_min != NULL) {
      *out_min = base_val;
    }
    if (out_mid != NULL) {
      *out_mid = base_val;
    }
    if (out_max != NULL) {
      *out_max = base_val;
    }
    return;
  }
  else {
    if (base_val < DAT_00102000) { //fixed I2
      interpolated_val = (float)(((double)current_val + DAT_00102008) * (double)base_val); //fixed I1, I2
    }
    else {
      interpolated_val = (current_val + base_val) - current_val * base_val; //fixed I1
    }

    range_val = (float)((double)input_val + DAT_00102010); //fixed I2
    temp_val = (float)((double)base_val * 2.0 - (double)interpolated_val);
    offset_val = (float)((double)input_val - DAT_00102010); //fixed I2

    if (range_val < 0.0f) {
      range_val = range_val + DAT_00102004; //fixed I2
    }
    else if (DAT_00102004 < range_val) { //fixed I2
      range_val = range_val - DAT_00102004;
    }

    if ((double)range_val * DAT_00102018 < DAT_00102008) {
      result_min = (float)((double)(interpolated_val - temp_val) * DAT_00102018 * (double)range_val + (double)temp_val);
    }
    else {
      result_min = interpolated_val;
      if ((DAT_00102008 <= (double)range_val * 2.0) && (DAT_00102020 * (double)range_val < DAT_00102028)) { //fixed I3
        result_min = (float)((DAT_00102030 - (double)range_val) * (double)(interpolated_val - temp_val) * DAT_00102018 + (double)temp_val);
      }
      else if (DAT_00102008 <= (double)range_val * 2.0) {
        result_min = temp_val;
      }
    }

    float mid_input = input_val;
    if (mid_input < 0.0f) {
      mid_input = mid_input + DAT_00102004; //fixed I4
    }
    else if (DAT_00102004 < mid_input) {
      mid_input = mid_input - DAT_00102004; //fixed I4
    }

    if ((double)mid_input * DAT_00102018 < DAT_00102008) {
      result_mid = (float)((double)(interpolated_val - temp_val) * DAT_00102018 * (double)mid_input + (double)temp_val); //fixed I1
    }
    else {
      result_mid = interpolated_val; //fixed I4
      if (DAT_00102008 <= (double)mid_input * 2.0) {
        if (DAT_00102028 <= DAT_00102020 * (double)mid_input) {
          result_mid = temp_val; //fixed I6
        }
        else {
          result_mid = (float)((double)(interpolated_val - temp_val) * (DAT_00102030 - (double)mid_input) * DAT_00102018 + (double)temp_val); //fixed I1
        }
      }
    }

    if (offset_val < 0.0f) {
      offset_val = offset_val + DAT_00102004;
    }
    else if (DAT_00102004 < offset_val) {
      offset_val = offset_val - DAT_00102004;
    }

    if ((double)offset_val * DAT_00102018 < DAT_00102008) { //fixed I2
      result_max = (float)((double)(interpolated_val - temp_val) * DAT_00102018 * (double)offset_val + (double)temp_val); //fixed I1
    }
    else if (DAT_00102008 <= (double)offset_val * 2.0) { //fixed I2
      if (DAT_00102028 <= DAT_00102020 * (double)offset_val) { //fixed I2
        result_max = temp_val; //fixed I6
      }
      else {
        result_max = (float)((double)(interpolated_val - temp_val) * (DAT_00102030 - (double)offset_val) * DAT_00102018 + (double)temp_val); //fixed I1
      }
    }
    else {
      result_max = interpolated_val;
    }

    if (out_min != NULL) {
      *out_min = result_min;
    }
    if (out_mid != NULL) {
      *out_mid = result_mid; //fixed I1
    }
    if (out_max != NULL) {
      *out_max = result_max; //fixed I1
    }
  }
}
