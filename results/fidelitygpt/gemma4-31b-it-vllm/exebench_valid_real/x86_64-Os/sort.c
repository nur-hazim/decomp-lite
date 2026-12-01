void insertion_sort(int *array, int start_index)
{
  int current_val;
  int compare_val;
  int i;
  int j;

  for (i = start_index; i < 9; i++) {
    current_val = array[i + 1];
    for (j = i; (start_index < j) && (compare_val = array[j], current_val < compare_val); j--) {
      array[j + 1] = compare_val;
    }
    array[j + 1] = current_val;
  }
} //fixed
