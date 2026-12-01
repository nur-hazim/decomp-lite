void selection_sort(int *array, int size)
{
  int i;
  int j;
  int temp;
  int min_val;

  if (size > 1) {
    for (i = 0; i < size - 1; i++) {
      min_val = array[i];
      for (j = i; j < size; j++) {
        temp = array[j];
        if (temp < min_val) {
          array[j] = min_val;
          array[i] = temp;
          min_val = temp;
        }
      }
    }
  }
} //fixed
