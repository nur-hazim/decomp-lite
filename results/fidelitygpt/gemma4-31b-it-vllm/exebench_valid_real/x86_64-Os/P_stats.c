void find_max_and_longest_sequence(float *input_array, int *count_positive, int *max_sequence_len, int *trailing_zeros, float *max_value, int *max_index, void *unused, int *binary_mask) //fixed
{
  float current_val;
  int current_sequence_len;
  int i;
  int diff;

  *count_positive = 0;
  *max_index = 0;
  *max_value = 0.0f;
  *max_sequence_len = 0;
  *trailing_zeros = 0;

  for (i = 0; i < 24; i++) {
    current_val = input_array[i]; //fixed
    if (current_val > 0.0f) {
      *count_positive = *count_positive + 1;
      if (current_val > *max_value) {
        *max_value = current_val;
        *max_index = i;
      }
    }
  }

  current_sequence_len = 0;
  for (i = 0; i < 24; i++) {
    current_val = input_array[i]; //fixed
    binary_mask[i] = 0; //fixed
    if (current_val <= 0.0f) {
      if (*max_sequence_len < current_sequence_len) {
        *max_sequence_len = current_sequence_len;
        diff = i - current_sequence_len;
        current_sequence_len = 0;
        *trailing_zeros = diff;
      }
    }
    else {
      binary_mask[i] = 1; //fixed
      current_sequence_len = current_sequence_len + 1;
    }
  }

  if (*max_sequence_len < current_sequence_len) {
    *max_sequence_len = current_sequence_len;
    *trailing_zeros = 24 - current_sequence_len;
  }
} //fixed
