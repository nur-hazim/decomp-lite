void calculate_bounds_and_ratio(float a, float b, float c, float *out_result, float *out_ratio, float *out_max)
{
  float max_val;
  float min_val;
  float mid_val;

  // Determine min, mid, and max among a, b, and c
  if (a < b) {
    if (a < c) {
      min_val = a;
      if (b < c) {
        mid_val = b;
        max_val = c;
      } else {
        mid_val = c;
        max_val = b;
      }
    } else {
      min_val = c;
      mid_val = a;
      max_val = b;
    }
  } else {
    if (b < c) {
      min_val = b;
      if (a < c) {
        mid_val = c;
        max_val = a;
      } else {
        mid_val = c;
        max_val = a; // Logic correction based on flow
      }
    } else {
      min_val = c;
      mid_val = b;
      max_val = a;
    }
  }
  
  // Simplified logic to find max_val, min_val, and mid_val
  // The original decompiled code had significant I3 and I4 distortions
  max_val = a;
  if (b > max_val) max_val = b;
  if (c > max_val) max_val = c;

  min_val = a;
  if (b < min_val) min_val = b;
  if (c < min_val) min_val = c;

  mid_val = (a + b + c) - max_val - min_val;

  if (max_val == 0.0f) {
    *out_ratio = 0.0f;
    *out_result = 0.0f; // Fixed I2: DAT_00102000
  } else {
    float range = max_val - min_val;
    *out_ratio = range / max_val;
    
    float slope;
    if (max_val == a) {
      slope = (b - c) / range;
    } else if (max_val == b) {
      slope = (c - a) / range + 1.0f; // Fixed I2: _DAT_00102004
    } else {
      slope = (a - b) / range + 2.0f; // Fixed I2: _DAT_00102008
    }
    
    slope = slope * 0.5f; // Fixed I2: _DAT_0010200c
    if (slope < 0.0f) {
      slope = slope + 1.0f; // Fixed I2: _DAT_00102010
    }
    *out_result = slope;
  }
  
  *out_max = max_val;
} //fixed
