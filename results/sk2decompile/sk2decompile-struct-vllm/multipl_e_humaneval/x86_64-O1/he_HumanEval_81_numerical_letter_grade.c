double_array_t _round_double_array(double *array, unsigned long length) {
  double_array_t ret;
  double *ptr = NULL;
  unsigned long i;
  ret.length = length;
  if (length > 0) {
    ret.array = (double *)malloc(sizeof(double) * length);
    if (ret.array != NULL) {
      ptr = ret.array;
      for (i = 0; i < length; i++) {
        if (array[i] >= 1.0) {
          *ptr = 1.0;
        } else if (array[i] > 0.9) {
          *ptr = 0.9;
        } else if (array[i] > 0.8) {
          *ptr = 0.8;
        } else if (array[i] > 0.7) {
          *ptr = 0.7;
        } else if (array[i] > 0.6) {
          *ptr = 0.6;
        } else if (array[i] > 0.5) {
          *ptr = 0.5;
        } else if (array[i] > 0.4) {
          *ptr = 0.4;
        } else if (array[i] > 0.3) {
          *ptr = 0.3;
        } else if (array[i] > 0.2) {
          *ptr = 0.2;
        } else if (array[i] > 0.1) {
          *ptr = 0.1;
        } else if (array[i] > 0.0) {
          *ptr = 0.0;
        } else {
          *ptr = 0.0;
        }
        ptr++;
      }
    }
  }
  return ret;
}
