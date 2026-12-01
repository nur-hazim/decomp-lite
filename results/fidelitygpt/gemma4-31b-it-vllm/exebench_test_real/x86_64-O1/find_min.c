void find_first_non_zero(int *array, int max_index, int *current_index)
{
  int i;

  if (*current_index <= max_index) {
    i = *current_index;
    do {
      if (array[i] != 0) { //fixed
        *current_index = i;
        return;
      }
      i = i + 1;
    } while (i <= max_index);
  }
} //fixed
