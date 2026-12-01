int update_element(int *target_val, int *index, int *max_index, int *default_val, int *data_array)
{
  int current_index;
  
  current_index = *index;
  if (current_index == 1) {
    *target_val = *default_val;
    return 1;
  }
  if (current_index <= *max_index) {
    if (1 < current_index) {
      *target_val = data_array[current_index - 2]; //fixed
      return 0;
    }
    return 0;
  }
  *target_val = *default_val;
  *max_index = current_index;
  data_array[current_index - 2] = *default_val; //fixed
  return 1;
}
