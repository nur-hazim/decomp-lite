int *_c_array_get_positive_integers(int *array, unsigned long length) {
  unsigned long i, j, positive_count;
  int *positive_array;
  positive_count = 0;
  for (i = 0; i != length; i++) {
    if (array[i] > 0) {
      positive_count++;
    }
  }
  positive_array = NULL;
  if (positive_count > 0) {
    positive_array = malloc(positive_count * sizeof(int));
    if (positive_array == NULL) {
      return NULL;
    }
  }
  i = 0;
  j = 0;
  while (i != length) {
    if (array[i] > 0) {
      positive_array[j] = array[i];
      j++;
    }
    i++;
  }
  return positive_array;
}
