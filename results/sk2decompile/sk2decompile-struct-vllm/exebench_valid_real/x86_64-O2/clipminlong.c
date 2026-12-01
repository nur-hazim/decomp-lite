int _set_array_to_value(long *array, long value, long length) {
  int i;
  for (i = 0; i < length; i++) {
    if (array[i] < value) {
      array[i] = value;
    }
  }
  return 0;
}
