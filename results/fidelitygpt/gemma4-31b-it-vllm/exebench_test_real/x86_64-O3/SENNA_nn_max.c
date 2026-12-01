void find_max_value(float *max_val, int *max_index, float *data_array, int length)
{
  float current_max;
  int best_index;
  int i;

  current_max = DAT_00102000;
  if (length < 1) {
    best_index = -1;
  }
  else {
    best_index = -1;
    for (i = 0; i < length; ++i) {
      float current_val = data_array[i];
      if (current_val > current_max) {
        best_index = i;
        current_max = current_val;
      }
    }
  }
  if (max_val != NULL) {
    *max_val = current_max;
  }
  if (max_index != NULL) {
    *max_index = best_index;
  }
} //fixed
