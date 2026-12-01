int _get_count(int *array, int value, int count, int *index) {
  int i, j, k;
  if (array == NULL || value == -1) return -1;
  i = 0;
  if (index != NULL) i = *index;
  if (array[i] < 0) {
    count -= array[i];
    i++;
  }
  while (1) {
    if (array[i] <= value) {
      j = i;
      k = count + 1;
      i++;
      while (array[i] <= value) {
        k++;
        if (array[i] < 0) {
          k -= array[i];
          i++;
        }
        i++;
      }
      if (index != NULL) *index = j;
      return k;
    }
    count--;
    i--;
  }
}
