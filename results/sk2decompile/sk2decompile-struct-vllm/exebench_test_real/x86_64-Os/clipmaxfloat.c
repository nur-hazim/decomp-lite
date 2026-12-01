int _constrain_float_array(float max, float *array, long length) {
  long i;
  for (i = 0; i < length; i++) {
    if (array[i] > max) {
      array[i] = max;
    }
  }
  return 0;
}
