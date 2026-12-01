void add_element(int value, int *array, int *status)
{
  int current_index;
  int max_capacity;
  
  current_index = status->current_index;
  max_capacity = status->max_capacity;
  array[current_index] = value;
  current_index = current_index + 1;
  if (max_capacity <= current_index) {
    current_index = current_index - max_capacity;
  }
  status->current_index = current_index;
} //fixed
