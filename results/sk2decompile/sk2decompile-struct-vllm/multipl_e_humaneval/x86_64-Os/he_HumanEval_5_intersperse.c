t_array _array_create_from_array(unsigned long *array, unsigned long size,
                                 unsigned long fill) {
  t_array ret;
  unsigned long i;
  if (size == 0) {
    ret.size = 0;
    ret.array = NULL;
    return ret;
  }
  ret.size = size * 2 - 1;
  ret.array = malloc(ret.size * sizeof(unsigned long));
  if (ret.array == NULL) {
    ret.size = 0;
    return ret;
  }
  for (i = 0; i < size; i++) {
    ret.array[i * 2] = array[i];
    if (i < size - 1) {
      ret.array[i * 2 + 1] = fill;
    }
  }
  return ret;
}
