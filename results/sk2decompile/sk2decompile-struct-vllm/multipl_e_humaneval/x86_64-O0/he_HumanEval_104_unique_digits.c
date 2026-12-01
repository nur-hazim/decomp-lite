sort_result_t _sort_and_filter(unsigned long *input, unsigned long input_size) {
  sort_result_t result;
  unsigned long *filtered;
  unsigned long i, j, k;
  unsigned long current;
  unsigned long is_even;
  if (input_size == 0) {
    result.size = 0;
    result.data = NULL;
    return result;
  }
  filtered = (unsigned long *)malloc(input_size * sizeof(unsigned long));
  if (filtered == NULL) {
    result.size = 0;
    result.data = NULL;
    return result;
  }
  result.size = 0;
  for (i = 0; i < input_size; i++) {
    current = input[i];
    is_even = 0;
    if (current == 0) {
      is_even = 1;
    } else {
      unsigned long tmp = current;
      while (tmp > 0) {
        if ((tmp % 10) % 2 == 0) {
          is_even = 1;
          break;
        }
        tmp /= 10;
      }
    }
    if (!is_even) {
      filtered[result.size] = current;
      result.size++;
    }
  }
  for (i = 1; i < result.size; i++) {
    current = filtered[i];
    j = i - 1;
    while (j >= 0 && filtered[j] > current) {
      filtered[j + 1] = filtered[j];
      j--;
    }
    filtered[j + 1] = current;
  }
  result.data = NULL;
  if (result.size > 0) {
    result.data =
        (unsigned long *)malloc(result.size * sizeof(unsigned long));
    if (result.data == NULL) {
      free(filtered);
      result.size = 0;
      result.data = NULL;
      return result;
    }
    memcpy(result.data, filtered, result.size * sizeof(unsigned long));
  }
  free(filtered);
  return result;
}
