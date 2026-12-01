void _remove_duplicates(unsigned long *array, unsigned long size) {
  unsigned long i, j, last;
  last = size - 1;
  i = 1;
  while (i <= last) {
    for (j = 0; j != i; j++) {
      if (array[i] == array[j]) {
        array[i] = array[last];
        last--;
        break;
      }
    }
    if (j == i) {
      i++;
    }
  }
}
