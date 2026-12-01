void update_array_element(int *array, int *index)
{
  int current_val;
  int idx = *index;

  current_val = array[idx];
  *index = idx - 1;
  array[idx - 1] = current_val * array[idx - 1];
} //fixed
