void find_first_non_zero(int *array, int max_index, int *current_index)
{
  int index = *current_index;

  do {
    if (max_index < index) {
      return;
    }
    if (array[index] != 0) {
      break;
    }
    index++;
  } while (1);

  *current_index = index;
} //fixed
