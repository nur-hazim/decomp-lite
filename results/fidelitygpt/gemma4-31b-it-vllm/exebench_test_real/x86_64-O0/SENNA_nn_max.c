void find_max_value(float *max_val, int *max_idx, float *data_array, int length)
{
  float current_max;
  int current_idx;
  int i;
  
  current_max = -FLT_MAX; 
  current_idx = -1;
  for (i = 0; i < length; i++) {
    if (current_max < data_array[i]) {
      current_max = data_array[i];
      current_idx = i;
    }
  }
  if (max_val != NULL) {
    *max_val = current_max;
  }
  if (max_idx != NULL) {
    *max_idx = current_idx;
  }
} //fixed
