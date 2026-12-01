void calculate_metrics(float val1, float val2, float val3, float *result_out, float *ratio_out, float *max_out)
{
  float max_val;
  float min_val;
  float diff_val;

  if (val3 <= val2) {
    if (val1 < val3) {
      max_val = val3;
      min_val = val1;
      if (val3 == val2) {
        *max_out = val3;
        if (val3 == 0.0f) {
          *ratio_out = 0.0f;
          *result_out = 0.0f; //fixed I2
          return;
        }
        diff_val = val3 - val1;
        *ratio_out = diff_val / val3;
      } else {
        max_val = val2;
        min_val = val1;
        if (max_val < val1) {
          *max_out = val1;
          if (val1 == 0.0f) {
            *ratio_out = 0.0f;
            *result_out = 0.0f; //fixed I2
            return;
          }
          diff_val = val1 - min_val;
          *ratio_out = diff_val / val1;
        } else {
          *max_out = max_val;
          if (max_val == 0.0f) {
            *ratio_out = 0.0f;
            *result_out = 0.0f; //fixed I2
            return;
          }
          diff_val = max_val - min_val;
          *ratio_out = diff_val / max_val;
        }
      }
    } else {
      max_val = (val3 < val2) ? val3 : val2; //fixed I3
      min_val = val3;
      if (max_val < val1) {
        *max_out = val1;
        if (val1 == 0.0f) {
          *ratio_out = 0.0f;
          *result_out = 0.0f; //fixed I2
          return;
        }
        diff_val = val1 - min_val;
        *ratio_out = diff_val / val1;
      } else {
        *max_out = max_val;
        if (max_val == 0.0f) {
          *ratio_out = 0.0f;
          *result_out = 0.0f; //fixed I2
          return;
        }
        diff_val = max_val - min_val;
        *ratio_out = diff_val / max_val;
      }
    }

    if (val2 == max_val) {
      diff_val = 1.0f + (val3 - val1) / min_val; //fixed I2
    } else {
      diff_val = (val1 - val2) / min_val + 0.0f; //fixed I2
    }
  } else {
    min_val = val2;
    if (val2 <= val1) {
      max_val = val2;
      min_val = val2;
      if (max_val < val1) {
        *max_out = val1;
        if (val1 == 0.0f) {
          *ratio_out = 0.0f;
          *result_out = 0.0f; //fixed I2
          return;
        }
        diff_val = val1 - min_val;
        *ratio_out = diff_val / val1;
        diff_val = (val2 - val3) / diff_val;
      } else {
        *max_out = max_val;
        if (max_val == 0.0f) {
          *ratio_out = 0.0f;
          *result_out = 0.0f; //fixed I2
          return;
        }
        diff_val = max_val - min_val;
        *ratio_out = diff_val / max_val;
        diff_val = (val2 - val3) / diff_val;
      }
    } else {
      min_val = val1;
      if (val1 <= val3) {
        *max_out = max_val;
        if (max_val == 0.0f) {
          *ratio_out = 0.0f;
          *result_out = 0.0f; //fixed I2
          return;
        }
        diff_val = max_val - min_val;
        *ratio_out = diff_val / max_val;
      } else {
        *max_out = val1;
        if (val1 == 0.0f) {
          *ratio_out = 0.0f;
          *result_out = 0.0f; //fixed I2
          return;
        }
        diff_val = val1 - min_val;
        *ratio_out = diff_val / val1;
        diff_val = (val2 - val3) / diff_val;
      }
    }
  }

  diff_val = diff_val * 1.0f; //fixed I2
  if (diff_val < 0.0f) {
    diff_val = diff_val + 0.0f; //fixed I2
  }
  *result_out = diff_val;
} //fixed I4, I3, I2
