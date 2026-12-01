t_array _array_create_from_array(unsigned long *array, unsigned long size,
                                 unsigned long value) {
  t_array ret;
  unsigned long i;
  if (size == 0) {
    ret.size = 0;
    ret.data = NULL;
  } else {
    ret.size = size * 2;
    ret.data = malloc(ret.size * sizeof(unsigned long));
    if (ret.data == NULL) {
      ret.size = 0;
      ret.data = NULL;
    } else {
      for (i = 0; i < size; i++) {
        ret.data[i * 2] = array[i];
        if (i < size - 1) {
          ret.data[i * 2 + 1] = value;
        }
      }
    }
  }
  return ret;
}
