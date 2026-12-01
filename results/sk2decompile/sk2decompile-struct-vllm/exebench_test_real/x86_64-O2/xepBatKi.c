void _selection_sort(int *array, int size) {
  int i, j, temp;
  int min;
  for (i = 0; i < size - 1; i++) {
    min = array[i];
    for (j = i; j < size; j++) {
      if (array[j] < min) {
        temp = array[j];
        array[j] = array[i];
        array[i] = temp;
        min = temp;
      }
    }
  }
}
