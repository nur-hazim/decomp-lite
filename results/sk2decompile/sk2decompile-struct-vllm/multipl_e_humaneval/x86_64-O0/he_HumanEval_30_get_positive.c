int_array_t _remove_empty_arrays(int **arrays, unsigned long num_arrays) {
  int_array_t result;
  unsigned long i;
  unsigned long j;
  result.length = 0;
  for (i = 0; i < num_arrays; i++) {
    if (arrays[i][0] > 0) {
      result.length++;
    }
  }
  result.arrays = NULL;
  if (result.length > 0) {
    result.arrays = (int **)malloc(result.length * sizeof(int *));
    if (result.arrays == NULL) {
      result.arrays = NULL;
      result.length = 0;
    } else {
      unsigned long k;
      k = 0;
      for (i = 0; i < num_arrays; i++) {
        if (arrays[i][0] > 0) {
          result.arrays[k] = arrays[i];
          k++;
        }
      }
    }
  }
  return result;
}
