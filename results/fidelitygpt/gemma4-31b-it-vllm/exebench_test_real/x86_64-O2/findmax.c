void update_max_values(int *data_array, int *status_flags)
{
  int max_val;
  int current_val;
  int i;
  
  max_val = data_array[0];
  for (i = 1; i < 4; i++) {
    current_val = data_array[i];
    if (max_val < current_val) {
      status_flags[0] = 0;
      status_flags[i] = 1;
      max_val = current_val;
    }
    else if (current_val == max_val) {
      status_flags[i] = 1;
    }
  }
} //fixed
