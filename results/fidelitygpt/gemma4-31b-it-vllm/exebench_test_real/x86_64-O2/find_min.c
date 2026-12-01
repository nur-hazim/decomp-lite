void find_first_non_zero(int *array, int max_index, int *current_index)
{
  int i;
  
  i = *current_index;
  if (max_index < i) {
    return;
  }
  do {
    if (array[i] != 0) {
      *current_index = i;
      return;
    }
    i = i + 1;
  } while (i <= max_index);
} //fixed
