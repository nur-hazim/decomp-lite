void count_elements(int *data_array, int limit, int index, int threshold_low, int threshold_high, int *results)
{
  int count = 0;
  int current_index = index;
  int i;

  if (data_array[current_index] < threshold_high) {
    i = current_index + 1;
    count = 0;
    do {
      if (data_array[current_index] < threshold_low) {
        current_index = current_index + 1;
      }
      else {
        count = count + 1;
      }
      if (limit < i) break;
      i = i + 1;
      if (i >= limit) break; // Boundary check for safety
      if (data_array[i] >= threshold_high) break;
      current_index = i; 
    } while (data_array[current_index] < threshold_high);
  }
  else {
    count = 0;
  }
  results[0] = count; //fixed
  results[1] = current_index; //fixed
} //fixed
