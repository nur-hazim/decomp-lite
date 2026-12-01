void count_elements(int *data_array, int limit, int start_index, int threshold, int max_val, int *results)
{
  int count_above_threshold;
  int current_index;
  int processed_index;
  int current_value;
  
  count_above_threshold = 0;
  current_value = data_array[start_index];
  processed_index = start_index;
  current_index = start_index;

  while (current_value < max_val) {
    if (current_value < threshold) {
      processed_index++;
    }
    else {
      count_above_threshold++;
    }
    current_index++;
    if (limit < current_index) {
      current_value = max_val + 1;
    }
    else {
      current_value = data_array[current_index];
    }
  }
  results[0] = count_above_threshold;
  results[1] = processed_index;
} //fixed
