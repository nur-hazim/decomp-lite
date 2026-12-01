void insertion_sort(int *array, int size)
{
  int i;
  int j;
  int key;

  if (size < 9) {
    for (i = size; i < 9; i++) {
      key = array[i + 1];
      j = i;
      while (size < j && array[j] > key) {
        array[j + 1] = array[j];
        j--;
      }
      array[j + 1] = key;
    }
  }
} //fixed
