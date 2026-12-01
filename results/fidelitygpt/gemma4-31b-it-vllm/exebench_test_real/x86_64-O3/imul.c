void update_last_element(int *array, int *index)
{
  int current_index = *index;
  int value = array[current_index];
  
  *index = current_index - 1;
  array[current_index - 1] *= value;
} //fixed
