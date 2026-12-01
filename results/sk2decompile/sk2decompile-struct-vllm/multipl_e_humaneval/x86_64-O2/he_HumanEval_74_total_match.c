StringArray _string_array_max(char **a, size_t a_len, char **b, size_t b_len) {
  StringArray result;
  unsigned a_total_len = 0;
  unsigned b_total_len = 0;
  unsigned i;
  for (i = 0; i < a_len; i++) {
    if (a[i] != NULL) {
      a_total_len += strlen(a[i]);
    }
  }
  for (i = 0; i < b_len; i++) {
    if (b[i] != NULL) {
      b_total_len += strlen(b[i]);
    }
  }
  result.longer = a_total_len > b_total_len ? b : a;
  result.longer_len = a_total_len > b_total_len ? b_len : a_len;
  result.shorter = a_total_len > b_total_len ? a : b;
  return result;
}
