void update_max_values(long *array, long max_val, long length) {
  for (long i = 0; i < length; i++) {
    if (array[i] < max_val) {
      array[i] = max_val;
    }
  }
} //fixed
