void insertion_sort(int *array, int start_index)
{
  int current_val;
  int i;
  int j;

  for (i = start_index; i < 9; i++) {
    current_val = array[i + 1];
    j = i;
    while (start_index < j && current_val < array[j]) {
      array[j + 1] = array[j];
      array[j] = current_val;
      j = j - 1;
    }
    array[j + 1] = current_val;
  }
} //fixed
