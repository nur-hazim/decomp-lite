unsigned long _remove_duplicates(unsigned long *array, unsigned long size) {
  unsigned long i, j, k;
  j = 1;
  k = size - 1;
  while (j <= k) {
    for (i = 0; i < j; i++) {
      if (array[j] == array[i]) {
        break;
      }
    }
    if (i == j) {
      j++;
    } else {
      array[j] = array[k];
      k--;
    }
  }
  return j;
}
