set_t _set_intersection(unsigned long *a, unsigned long a_size,
                        unsigned long *b, unsigned long b_size) {
  set_t result;
  unsigned long *a_copy, *b_copy, *c_copy;
  unsigned long i, j, h, v, c_size;
  if (a_size == 0 || b_size == 0) {
    result.size = 0;
    result.elements = NULL;
    return result;
  }
  a_copy = (unsigned long *)malloc(a_size * sizeof(unsigned long));
  b_copy = (unsigned long *)malloc(b_size * sizeof(unsigned long));
  if (a_copy == NULL || b_copy == NULL) {
    free(a_copy);
    free(b_copy);
    result.size = 0;
    result.elements = NULL;
    return result;
  }
  memcpy(a_copy, a, a_size * sizeof(unsigned long));
  memcpy(b_copy, b, b_size * sizeof(unsigned long));
  for (h = a_size / 2; h > 0; h /= 2) {
    for (i = h; i < a_size; i++) {
      v = a_copy[i];
      j = i;
      while (j >= h && a_copy[j - h] > v) {
        a_copy[j] = a_copy[j - h];
        j -= h;
      }
      a_copy[j] = v;
    }
  }
  for (h = b_size / 2; h > 0; h /= 2) {
    for (i = h; i < b_size; i++) {
      v = b_copy[i];
      j = i;
      while (j >= h && b_copy[j - h] > v) {
        b_copy[j] = b_copy[j - h];
        j -= h;
      }
      b_copy[j] = v;
    }
  }
  c_copy = (unsigned long *)malloc(
      ((a_size) < (b_size) ? (a_size) : (b_size)) * sizeof(unsigned long));
  if (c_copy == NULL) {
    free(a_copy);
    free(b_copy);
    result.size = 0;
    result.elements = NULL;
    return result;
  }
  j = 0;
  c_size = 0;
  i = 0;
  h = 0;
  while (i < a_size && h < b_size) {
    if (a_copy[i] < b_copy[h]) {
      i++;
    } else if (a_copy[i] > b_copy[h]) {
      h++;
    } else {
      if (c_size == 0 || a_copy[i] != c_copy[c_size - 1]) {
        c_copy[c_size] = a_copy[i];
        c_size++;
      }
      i++;
      h++;
    }
  }
  result.size = c_size;
  result.elements = (unsigned long *)malloc(c_size * sizeof(unsigned long));
  if (result.elements == NULL) {
    free(a_copy);
    free(b_copy);
    free(c_copy);
    result.size = 0;
    result.elements = NULL;
    return result;
  }
  memcpy(result.elements, c_copy, c_size * sizeof(unsigned long));
  free(a_copy);
  free(b_copy);
  free(c_copy);
  return result;
}
