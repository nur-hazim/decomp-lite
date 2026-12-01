void find_first_non_zero(int *array, int limit, int *current_index)
{
  int index;
  
  index = *current_index;
  while (index <= limit) {
    if (array[index] != 0) {
      break;
    }
    index++;
  }
  if (index > limit) {
    return;
  }
  *current_index = index;
} //fixed
