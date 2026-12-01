void selection_sort(int *array, int size)
{
  int i, j, temp;
  int min_val;

  if (size > 1) {
    for (i = 0; i < size - 1; i++) {
      min_val = array[i];
      for (j = i; j < size; j++) {
        temp = array[j];
        if (temp < min_val) {
          array[j] = min_val;
          min_val = temp;
        }
      }
      array[i] = min_val;
    }
  }
} //fixed
