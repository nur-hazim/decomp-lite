void update_bounds(int *array1, int *array2, int size)
{
  int i;
  int j;

  for (i = 0; i < size - 1; i++) {
    for (j = i - 1; j >= 0; j--) {
      if (array1[j] < array1[i] && array2[i] <= array2[j]) {
        array2[i] = array2[j] + 1;
      }
    }
  }
} //fixed
