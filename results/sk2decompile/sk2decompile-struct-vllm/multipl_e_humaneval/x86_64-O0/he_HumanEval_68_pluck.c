pair_t _find_min_even_and_index(unsigned long *array, unsigned long length) {
  pair_t result;
  unsigned long min_even;
  unsigned long min_even_index;
  unsigned long i;
  unsigned long found_even;
  if (length == 0) {
    result.length = 0;
    result.array = NULL;
    return result;
  }
  min_even = 0;
  min_even_index = 0;
  found_even = 0;
  for (i = 0; i < length; i++) {
    if (array[i] % 2 == 0) {
      if (!found_even || array[i] < min_even) {
        min_even_index = i;
        min_even = array[i];
        found_even = 1;
      }
    }
  }
  if (!found_even) {
    result.length = 0;
    result.array = NULL;
    return result;
  }
  result.array = malloc(2 * sizeof(unsigned long));
  if (result.array == NULL) {
    result.length = 0;
    result.array = NULL;
    return result;
  }
  result.array[0] = min_even;
  result.array[1] = min_even_index;
  result.length = 2;
  return result;
}
