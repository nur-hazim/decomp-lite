set_t _set_intersection(unsigned long *a, unsigned long a_len,
                        unsigned long *b, unsigned long b_len) {
  set_t result;
  unsigned long *a_copy, *b_copy, *intersection;
  unsigned long i, j, gap, gap2, a_index, b_index;
  if (a_len == 0 || b_len == 0) {
    result.data = NULL;
    result.len = 0;
    return result;
  }
  a_copy = (unsigned long *)malloc(a_len * sizeof(unsigned long));
  b_copy = (unsigned long *)malloc(b_len * sizeof(unsigned long));
  if (a_copy == NULL || b_copy == NULL) {
    free(a_copy);
    free(b_copy);
    result.data = NULL;
    result.len = 0;
    return result;
  }
  memcpy(a_copy, a, a_len * sizeof(unsigned long));
  memcpy(b_copy, b, b_len * sizeof(unsigned long));
  gap = a_len;
  while (gap >>= 1) {
    gap2 = b_len;
    for (i = gap; i < a_len; i++) {
      unsigned long temp = a_copy[i];
      unsigned long j2 = i;
      while (j2 >= gap && a_copy[j2 - gap] > temp) {
        a_copy[j2] = a_copy[j2 - gap];
        j2 -= gap;
      }
      a_copy[j2] = temp;
    }
  }
  while (gap2 >>= 1) {
    for (j = gap2; j < b_len; j++) {
      unsigned long temp = b_copy[j];
      unsigned long j2 = j;
      while (j2 >= gap2 && b_copy[j2 - gap2] > temp) {
        b_copy[j2] = b_copy[j2 - gap2];
        j2 -= gap2;
      }
      b_copy[j2] = temp;
    }
  }
  intersection = (unsigned long *)malloc(
      ((a_len) < (b_len) ? (a_len) : (b_len)) * sizeof(unsigned long));
  if (intersection == NULL) {
    free(a_copy);
    free(b_copy);
    result.data = NULL;
    result.len = 0;
    return result;
  }
  result.len = 0;
  a_index = 0;
  b_index = 0;
  while (a_index < a_len && b_index < b_len) {
    if (a_copy[a_index] < b_copy[b_index]) {
      a_index++;
    } else if (b_copy[b_index] < a_copy[a_index]) {
      b_index++;
    } else {
      if (result.len == 0 ||
          intersection[result.len - 1] != a_copy[a_index]) {
        intersection[result.len] = a_copy[a_index];
        result.len++;
      }
      a_index++;
      b_index++;
    }
  }
  result.data = NULL;
  if (result.len != 0) {
    result.data = (unsigned long *)malloc(result.len * sizeof(unsigned long));
    if (result.data != NULL) {
      memcpy(result.data, intersection, result.len * sizeof(unsigned long));
    }
  }
  free(a_copy);
  free(b_copy);
  free(intersection);
  return result;
}
