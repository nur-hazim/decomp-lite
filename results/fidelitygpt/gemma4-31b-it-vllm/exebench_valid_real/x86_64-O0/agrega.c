void update_element(int *current_index, int *next_index, int value, int *array)
{
  if (*current_index == -1) {
    *current_index = value;
    *next_index = value;
  }
  else {
    array[*next_index] = value;
    *next_index = value;
  }
  array[*next_index] = -1;
} //fixed
