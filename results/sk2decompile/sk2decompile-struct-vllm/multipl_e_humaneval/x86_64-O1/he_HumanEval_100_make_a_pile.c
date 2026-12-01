unsigned long* _create_array(unsigned long size) {
  unsigned long* array = (unsigned long*)malloc(size * 8);
  unsigned long i;
  if (array != NULL) {
    for (i = 0; i < size; i++) {
      array[size - i - 1] = size + i * 2;
    }
  }
  return array;
}
