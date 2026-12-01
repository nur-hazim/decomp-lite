int _find_max_index(float *array, int start, int end) {
  int max_index = start;
  int i;
  for (i = start + 1; i <= end; i++) {
    if (array[i] < array[max_index] || array[i] == array[max_index]) continue;
    max_index = i;
  }
  return max_index;
}
