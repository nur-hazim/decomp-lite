array_t _array_create(unsigned long size) {
  array_t array;
  unsigned long i;
  array.data = malloc(size * sizeof(unsigned long));
  if (array.data != NULL) {
    for (i = 0; i < size; i++) {
      array.data[i] = i * 2 + size;
    }
  } else {
    size = 0;
  }
  array.size = size;
  return array;
}
