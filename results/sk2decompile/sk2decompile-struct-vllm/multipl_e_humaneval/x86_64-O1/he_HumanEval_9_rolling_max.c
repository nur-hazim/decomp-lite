t_array_long _array_long_cumsum(unsigned long *array, unsigned long length) {
  unsigned long i;
  unsigned long max;
  unsigned long *cumsum;
  t_array_long result;
  result.length = length;
  if (length > 0) {
    cumsum = (unsigned long *)malloc(length * sizeof(unsigned long));
    if (cumsum != NULL) {
      max = array[0];
      for (i = 0; i < length; i++) {
        if (array[i] > max) {
          max = array[i];
        }
        cumsum[i] = max;
      }
      result.array = cumsum;
    } else {
      result.length = 0;
      result.array = NULL;
    }
  } else {
    result.array = NULL;
  }
  return result;
}
