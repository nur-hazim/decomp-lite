void find_max_indices(int *input_array, int *result_mask)
{
  int max_val;
  int current_val;
  int i;

  max_val = input_array[0];
  for (i = 1; i < 4; i++) {
    current_val = input_array[i];
    if (max_val < current_val) {
      result_mask[0] = 0;
      result_mask[1] = 0;
      result_mask[2] = 0;
      result_mask[3] = 0;
      result_mask[i] = 1;
      max_val = current_val;
    }
    else if (current_val == max_val) {
      result_mask[i] = 1;
    }
  }
} //fixed
