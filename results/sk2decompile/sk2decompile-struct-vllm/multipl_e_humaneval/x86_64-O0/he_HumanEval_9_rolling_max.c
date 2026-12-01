result_t _get_max_array(unsigned long *array, unsigned long length) {
  unsigned long max;
  unsigned long max_temp;
  unsigned long *max_array;
  result_t result;
  if (length == 0) {
    max_array = NULL;
    max = 0;
  } else {
    max_array = (unsigned long *)malloc(length * sizeof(unsigned long));
    if (max_array == NULL) {
      max_array = NULL;
      max = 0;
    } else {
      max_temp = array[0];
      for (unsigned long i = 0; i < length; i++) {
        if (array[i] > max_temp) {
          max_temp = array[i];
        }
        max_array[i] = max_temp;
      }
    }
  }
  result.max = max;
  result.max_array = max_array;
  return result;
}
