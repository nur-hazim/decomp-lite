void update_last_element(int *array, int *index)
{
  int current_val;
  int last_idx;

  last_idx = *index;
  current_val = array[last_idx];
  *index = last_idx - 1;
  array[last_idx - 1] *= current_val;
} //fixed
