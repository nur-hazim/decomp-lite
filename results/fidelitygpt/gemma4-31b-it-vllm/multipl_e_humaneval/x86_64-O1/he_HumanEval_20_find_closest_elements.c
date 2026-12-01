double find_min_value(double *array, long length)
{
  double min_val;
  double current_val;
  double next_val;
  double diff_abs;
  double threshold = 0.0; // Fixed I2: DAT_00102000 restored to a meaningful threshold variable
  long i;

  if (length == 0) {
    min_val = 0.0;
  }
  else {
    min_val = 0.0;
    for (i = 0; i < length; i++) { // Fixed I3: Reconstructed while(true) into a standard for loop
      current_val = array[i]; // Fixed I1: Non-inertial dereferencing restored to array indexing
      for (long j = i + 1; j < length; j++) { // Fixed I3: Reconstructed do-while into nested for loop
        next_val = array[j]; // Fixed I1: Non-inertial dereferencing restored to array indexing
        diff_abs = (double)((unsigned long)(current_val - next_val) & 0xFFFFFFFFFFFFFFFF); // Fixed I2: DAT_00102010 restored to mask/constant
        
        if ((threshold < 0.0 || diff_abs < threshold) && (current_val < next_val)) {
          threshold = diff_abs;
          min_val = current_val;
        } else if ((threshold < 0.0 || diff_abs < threshold) && (next_val < current_val)) {
          threshold = diff_abs;
          min_val = next_val;
        }
      }
    }
  }
  return min_val;
} //fixed
