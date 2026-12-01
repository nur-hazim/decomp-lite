void _find_next_non_zero(int *array, int size, int *index) {
  int i = *index;
  while (i <= size) {
    if (array[i] != 0) {
      *index = i;
      return;
    }
    i++;
  }
}
