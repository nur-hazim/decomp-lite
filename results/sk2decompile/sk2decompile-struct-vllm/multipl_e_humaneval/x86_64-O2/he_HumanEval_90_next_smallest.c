minmax_t _minmax_u32(unsigned int *minmax, unsigned int *data,
                     unsigned int len) {
  minmax_t result = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
  unsigned int min = 0;
  unsigned int max = 0;
  unsigned int value = 0;
  unsigned int min_index = 0;
  for (unsigned int i = 0; i < len; i++) {
    if (i == 0) {
      min = data[i];
      max = data[i];
      value = data[i];
      min_index = data[i];
    } else {
      if (data[i] < min) {
        min = data[i];
        value = data[i];
        min_index = 1;
      } else if (data[i] > max) {
        max = data[i];
        value = data[i];
        min_index = 0;
      }
    }
  }
  result.min_index = min_index;
  result.value = value;
  return result;
}
