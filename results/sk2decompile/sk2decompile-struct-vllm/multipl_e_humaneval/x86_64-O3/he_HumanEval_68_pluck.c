unsigned char *_ds_get_min_even(unsigned long *array, unsigned long length) {
  unsigned char *result;
  unsigned long min;
  unsigned long index;
  unsigned long i;
  unsigned long min_even;
  int found;
  if (length == 0) return NULL;
  min = 0;
  index = 0;
  found = 0;
  min_even = 0;
  for (i = 0; i < length; i++) {
    if (array[i] % 2 == 0) {
      if (!found || array[i] < min_even) {
        found = 1;
        min_even = array[i];
        index = i;
      }
    }
  }
  if (!found) return NULL;
  result = (unsigned char *)malloc(2 * sizeof(unsigned char));
  if (result == NULL) return NULL;
  result[0] = (unsigned char)min_even;
  result[1] = (unsigned char)index;
  return result;
}
