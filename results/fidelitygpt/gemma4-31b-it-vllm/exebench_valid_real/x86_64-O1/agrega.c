void update_element(int *current_size, int *index, int value, int *array)
{
  if (*current_size == -1) {
    *current_size = value;
  }
  else {
    array[*index] = value; //fixed
  }
  *index = value;
  array[value] = -1; //fixed
} //fixed
