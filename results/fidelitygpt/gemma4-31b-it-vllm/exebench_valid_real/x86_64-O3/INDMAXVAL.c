int find_max_index(float *array, int start_index, int end_index)
{
  float max_val;
  int current_index;
  float current_val;
  int max_index = start_index;

  if (start_index + 1 <= end_index) {
    current_index = start_index + 1;
    max_val = array[start_index]; //fixed
    do {
      current_val = array[current_index]; //fixed
      if (max_val < current_val) {
        max_val = current_val;
        max_index = current_index;
      }
      current_index = current_index + 1;
    } while (current_index <= end_index);
  }
  return max_index;
} //fixed
