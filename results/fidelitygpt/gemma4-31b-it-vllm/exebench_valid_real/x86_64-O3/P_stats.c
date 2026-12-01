void find_max_and_consecutive_positives(float *input_array, int *count_positive, int *max_consecutive, int *start_index, float *max_value, int *max_index, void *unused_param, int *binary_mask)
{
  float current_val;
  int i;
  int current_consecutive = 0;
  
  *count_positive = 0;
  *max_index = 0;
  *max_value = 0.0f;
  *max_consecutive = 0;
  *start_index = 0;

  for (i = 0; i < 24; i++) {
    current_val = input_array[i]; //fixed I1
    if (current_val > 0.0f) {
      *count_positive = *count_positive + 1;
      if (current_val > *max_value) {
        *max_value = current_val;
        *max_index = i;
      }
    }
  }

  current_consecutive = 0;
  for (i = 0; i < 24; i++) {
    current_val = input_array[i]; //fixed I1
    binary_mask[i] = 0; //fixed I1
    
    if (current_val > 0.0f) {
      binary_mask[i] = 1; //fixed I1
      current_consecutive = current_consecutive + 1;
    }
    else {
      if (current_consecutive > *max_consecutive) {
        *max_consecutive = current_consecutive;
        *start_index = i - current_consecutive;
      }
      current_consecutive = 0;
    }
  }

  if (current_consecutive > *max_consecutive) {
    *max_consecutive = current_consecutive;
    *start_index = 24 - current_consecutive;
  }
  return; //fixed I5
}
