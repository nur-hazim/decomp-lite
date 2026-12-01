void update_index(int *current_val, int *index_ptr, int new_val, int *array)
{
  if (*current_val != -1) {
    array[*index_ptr] = new_val;
    *index_ptr = new_val;
    array[new_val] = -1;
  } else {
    *current_val = new_val;
    *index_ptr = new_val;
    array[new_val] = -1;
  }
} //fixed
