void update_last_element(int *array, int *index)
{
  int current_idx = *index;
  int value = array[current_idx];
  
  *index = current_idx - 1;
  array[current_idx - 1] *= value;
} //fixed
