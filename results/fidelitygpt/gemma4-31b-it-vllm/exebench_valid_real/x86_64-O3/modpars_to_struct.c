int update_element(int *target_val, int *index, int *max_index, int *default_val, int *data_array) //fixed
{
  int current_index;
  int value;
  
  current_index = *index;
  if (current_index == 1) {
    *target_val = *default_val;
    return 1;
  }
  if (current_index <= *max_index) {
    if (current_index > 1) {
      *target_val = data_array[current_index - 2]; //fixed
    }
    return 0;
  }
  value = *default_val;
  *target_val = value;
  *max_index = current_index;
  data_array[current_index - 2] = value; //fixed
  return 1;
} //fixed
