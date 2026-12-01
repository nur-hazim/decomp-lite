unique_t _unique(unsigned long *array, size_t size) {
  unique_t unique;
  unsigned char *dup;
  unsigned long value;
  unsigned long index;
  size_t i, j;
  unique.size = 0;
  unique.array = NULL;
  if (size == 0) return unique;
  dup = calloc(size, 1);
  if (dup == NULL) return unique;
  for (i = 0; i < size; i++) {
    value = array[i];
    for (j = i + 1; j < size; j++) {
      if (array[j] == value) {
        dup[i] = 1;
        dup[j] = 1;
      }
    }
  }
  unique.size = 0;
  for (i = 0; i < size; i++) {
    if (dup[i] == 0) unique.size++;
  }
  if (unique.size == 0) {
    free(dup);
    return unique;
  }
  unique.array = malloc(unique.size * sizeof(unsigned long));
  if (unique.array == NULL) {
    free(dup);
    unique.size = 0;
    unique.array = NULL;
    return unique;
  }
  index = 0;
  for (i = 0; i < size; i++) {
    if (dup[i] == 0) {
      unique.array[index] = array[i];
      index++;
    }
  }
  free(dup);
  return unique;
}
