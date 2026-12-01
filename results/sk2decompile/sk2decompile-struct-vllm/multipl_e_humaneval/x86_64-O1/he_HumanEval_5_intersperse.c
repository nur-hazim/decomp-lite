t_array _array_create_from_array(unsigned long *array, unsigned long size,
                                 unsigned long fill) {
  t_array ret;
  unsigned long i;
  ret.size = 0;
  ret.data = NULL;
  if (size > 0) {
    ret.size = size * 2 - 1;
    ret.data = malloc(ret.size * sizeof(unsigned long));
    if (ret.data != NULL) {
      for (i = 0; i < size; i++) {
        ret.data[i * 2] = array[i];
        if (i < size - 1) {
          ret.data[i * 2 + 1] = fill;
        }
      }
    } else {
      ret.size = 0;
    }
  }
  return ret;
}
