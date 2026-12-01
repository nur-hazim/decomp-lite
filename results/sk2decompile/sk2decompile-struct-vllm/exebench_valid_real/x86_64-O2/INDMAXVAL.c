int _find_max_index(float *data, int start, int end) {
  int max_index = start;
  int i;
  for (i = start + 1; i <= end; i++) {
    if (data[i] >= data[max_index] && data[i] != data[max_index]) {
      max_index = i;
    }
  }
  return max_index;
}
