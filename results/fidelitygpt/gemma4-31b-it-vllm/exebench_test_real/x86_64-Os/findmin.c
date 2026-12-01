void find_min_indices(int *input_array, int *min_flags)
{
  int current_val;
  int min_val;
  int i;
  
  min_val = input_array[0];
  for (i = 1; i < 4; i++) {
    current_val = input_array[i];
    if (current_val < min_val) {
      min_flags[0] = 0;
      min_flags[1] = 0;
      min_flags[2] = 0;
      min_flags[3] = 0;
      min_flags[i] = 1;
      min_val = current_val;
    }
    else if (current_val == min_val) {
      min_flags[i] = 1;
    }
  }
} //fixed
