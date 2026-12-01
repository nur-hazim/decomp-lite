void find_min_index(int *input_array, int *min_indices)
{
  int current_val;
  int min_val;
  int i;

  min_val = input_array[0];
  for (i = 1; i < 4; i++) {
    current_val = input_array[i];
    if (current_val < min_val) {
      min_indices[0] = 0;
      min_indices[1] = 0;
      min_indices[2] = 0;
      min_indices[3] = 0;
      min_indices[i] = 1;
      min_val = current_val;
    }
    else if (current_val == min_val) {
      min_indices[i] = 1;
    }
  }
} //fixed
