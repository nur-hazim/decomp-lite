int update_value(int *target, int *index, int *max_index, int *value, int *array)
{
  int current_index;
  
  current_index = *index;
  if (current_index == 1) {
    *target = *value;
  }
  else {
    if (current_index <= *max_index) {
      if (1 < current_index) {
        *target = array[current_index - 2]; //fixed
      }
      return 0;
    }
    *target = *value; //fixed
    *max_index = current_index;
    array[current_index - 2] = *value; //fixed
  }
  return 1;
}
