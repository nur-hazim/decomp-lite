void insertion_sort(int *array, int size)
{
  int i;
  int j;
  int key;

  if (size < 9) {
    for (i = 1; i < 9; ++i) {
      key = array[i];
      j = i - 1;
      while (j >= 0 && j < size && array[j] > key) {
        array[j + 1] = array[j];
        j = j - 1;
      }
      array[j + 1] = key;
    }
  }
} //fixed
