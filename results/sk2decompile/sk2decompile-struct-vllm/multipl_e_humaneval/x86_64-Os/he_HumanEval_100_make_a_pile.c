void* _test_malloc(unsigned long size) {
  unsigned long* ptr;
  unsigned long i;
  ptr = malloc(size * 8);
  if (ptr != NULL) {
    for (i = 0; i < size; i++) {
      ptr[i] = size + i * 2;
    }
  }
  return ptr;
}
