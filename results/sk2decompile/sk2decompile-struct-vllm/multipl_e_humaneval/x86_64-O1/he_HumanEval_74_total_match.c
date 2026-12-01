StringArray _string_array_max(char **a, size_t a_len, char **b, size_t b_len) {
  size_t a_size = 0;
  size_t b_size = 0;
  size_t i;
  for (i = 0; i < a_len; i++) {
    if (a[i] != NULL) {
      a_size += strlen(a[i]);
    }
  }
  for (i = 0; i < b_len; i++) {
    if (b[i] != NULL) {
      b_size += strlen(b[i]);
    }
  }
  char **max;
  size_t max_len;
  if (a_size > b_size) {
    max = a;
    max_len = a_len;
  } else {
    max = b;
    max_len = b_len;
  }
  StringArray result = {max, max_len};
  return result;
}
