unsigned long *_ds_unique_ulong(unsigned long *array, size_t size) {
  unsigned long *ret;
  unsigned char *dup;
  unsigned long i, j, k;
  unsigned long count;
  if (size == 0) return NULL;
  dup = calloc(size, 1);
  if (dup == NULL) return NULL;
  for (i = 0; i < size; i++) {
    for (j = i + 1; j < size; j++) {
      if (array[i] == array[j]) {
        dup[i] = 1;
        dup[j] = 1;
      }
    }
  }
  count = 0;
  for (i = 0; i < size; i++) {
    if (dup[i] == 0) count++;
  }
  if (count == 0) {
    free(dup);
    return NULL;
  }
  ret = malloc(count * sizeof(unsigned long));
  if (ret == NULL) {
    free(dup);
    return NULL;
  }
  k = 0;
  for (i = 0; i < size; i++) {
    if (dup[i] == 0) {
      ret[k] = array[i];
      k++;
    }
  }
  free(dup);
  ret[count] = 0;
  return ret;
}
