void find_max_index(float *array, int max_idx, int end_idx)
{
  float current_val;
  int i;

  if (max_idx + 1 <= end_idx) {
    for (i = max_idx + 1; i <= end_idx; i++) {
      current_val = array[i];
      if (array[max_idx] <= current_val && current_val != array[max_idx]) {
        max_idx = i;
      }
    }
  }
} //fixed
