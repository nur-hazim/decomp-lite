void find_max_and_longest_sequence(float *input_array, int *count, int *max_len, int *start_idx, float *max_val, int *max_idx, void *unused, int *binary_mask) //fixed
{
  int i;
  int current_len;
  
  current_len = 0;
  *count = 0;
  *max_idx = 0;
  *max_val = 0.0f;
  *max_len = 0;
  *start_idx = 0;

  for (i = 0; i < 24; i++) {
    if (input_array[i] > 0.0f) { //fixed
      *count = *count + 1;
      if (*max_val < input_array[i]) { //fixed
        *max_val = input_array[i]; //fixed
        *max_idx = i;
      }
    }
  }

  for (i = 0; i < 24; i++) {
    binary_mask[i] = 0; //fixed
    if (input_array[i] <= 0.0f) { //fixed
      if (*max_len < current_len) {
        *max_len = current_len;
        *start_idx = i - current_len;
        current_len = 0;
      }
    }
    else {
      current_len = current_len + 1;
      binary_mask[i] = 1; //fixed
    }
  }

  if (*max_len < current_len) {
    *max_len = current_len;
    *start_idx = 24 - current_len;
  }
} //fixed
