void selection_sort(int *array, int size)
{
  int i;
  int j;
  int min_val;
  
  for (i = 0; i < size - 1; i++) {
    min_val = array[i];
    for (j = i; j < size; j++) {
      if (array[j] < min_val) {
        min_val = array[j];
        array[j] = array[i];
        array[i] = min_val;
      }
    }
  }
} //fixed
