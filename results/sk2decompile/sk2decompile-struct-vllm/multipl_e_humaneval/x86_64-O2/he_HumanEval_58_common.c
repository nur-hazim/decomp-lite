long_array_t _long_array_intersection(long *a, unsigned long a_len, long *b,
                                      unsigned long b_len) {
  long_array_t result;
  long *a_copy;
  long *b_copy;
  long *c_copy;
  unsigned long gap;
  unsigned long i;
  unsigned long j;
  unsigned long c_len;
  long tmp;
  if (a_len == 0 || b_len == 0) {
    result.len = 0;
    result.data = NULL;
    return result;
  }
  a_copy = (long *)malloc(a_len * sizeof(long));
  b_copy = (long *)malloc(b_len * sizeof(long));
  if (a_copy == NULL || b_copy == NULL) {
    free(a_copy);
    free(b_copy);
    result.len = 0;
    result.data = NULL;
    return result;
  }
  _long_array_copy(a_copy, a, a_len * sizeof(long));
  _long_array_copy(b_copy, b, b_len * sizeof(long));
  gap = a_len;
  while (gap > 0) {
    gap >>= 1;
    for (i = gap; i < a_len; i++) {
      tmp = a_copy[i];
      j = i;
      while (j >= gap && a_copy[j - gap] > tmp) {
        a_copy[j] = a_copy[j - gap];
        j -= gap;
      }
      a_copy[j] = tmp;
    }
  }
  gap = b_len;
  while (gap > 0) {
    gap >>= 1;
    for (i = gap; i < b_len; i++) {
      tmp = b_copy[i];
      j = i;
      while (j >= gap && b_copy[j - gap] > tmp) {
        b_copy[j] = b_copy[j - gap];
        j -= gap;
      }
      b_copy[j] = tmp;
    }
  }
  c_copy = (long *)malloc(a_len * sizeof(long));
  if (c_copy == NULL) {
    free(a_copy);
    free(b_copy);
    result.len = 0;
    result.data = NULL;
    return result;
  }
  i = 0;
  j = 0;
  c_len = 0;
  while (i < a_len && j < b_len) {
    if (a_copy[i] < b_copy[j]) {
      i++;
    } else if (a_copy[i] > b_copy[j]) {
      j++;
    } else {
      if (c_len == 0 || a_copy[i] != c_copy[c_len - 1]) {
        c_copy[c_len] = a_copy[i];
        c_len++;
      }
      i++;
      j++;
    }
  }
  result.len = c_len;
  result.data = (long *)malloc(c_len * sizeof(long));
  if (result.data == NULL) {
    free(a_copy);
    free(b_copy);
    free(c_copy);
    result.len = 0;
    result.data = NULL;
    return result;
  }
  _long_array_copy(result.data, c_copy, c_len * sizeof(long));
  free(a_copy);
  free(b_copy);
  free(c_copy);
  return result;
}
