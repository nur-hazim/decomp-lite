unsigned int *_create_array(unsigned long size) {
  unsigned int *array;
  unsigned long i;
  array = (unsigned int *)malloc(size * 4);
  if (array != NULL) {
    for (i = 0; i < size; i++) {
      array[i] = i + 1;
    }
  }
  return array;
}
