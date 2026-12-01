static int _find_last_sorted_index(long *array, unsigned long size) {
  int last_sorted_index = -1;
  int i;
  for (i = 1; i < size; i++) {
    last_sorted_index = i;
    if (array[i - 1] > array[i]) {
      break;
    }
  }
  return last_sorted_index;
}
