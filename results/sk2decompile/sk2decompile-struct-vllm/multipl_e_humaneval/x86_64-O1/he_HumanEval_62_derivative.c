t_array _array_mul_ulong(unsigned long *array, unsigned long size) {
  unsigned long i;
  unsigned long *ptr;
  t_array result;
  if (size > 1) {
    result.size = size - 1;
    result.array = (unsigned long *)malloc(result.size * sizeof(unsigned long));
    if (result.array != NULL) {
      ptr = result.array;
      for (i = 1; i < size; i++) {
        *ptr++ = array[i] * i;
      }
    } else {
      result.size = 0;
    }
  } else {
    result.size = 0;
    result.array = NULL;
  }
  return result;
}
