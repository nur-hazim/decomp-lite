int_vector_t _int_vector_cumsum(unsigned long *data, unsigned long size) {
  int_vector_t result;
  unsigned long max;
  unsigned long i;
  if (size == 0) {
    return (int_vector_t){0};
  }
  result.data = malloc(size * sizeof(unsigned long));
  if (result.data == NULL) {
    return (int_vector_t){0};
  }
  max = data[0];
  for (i = 0; i < size; i++) {
    if (data[i] > max) {
      max = data[i];
    }
    result.data[i] = max;
  }
  result.size = size;
  return result;
}
