char *_hamming_distance(const char *a, const char *b) {
  char *result;
  size_t len_a, len_b, len;
  if (a == NULL || b == NULL) return NULL;
  len_a = strlen(a);
  len_b = strlen(b);
  len = (len_a < len_b) ? len_a : len_b;
  result = malloc(len + 1);
  if (result == NULL) return NULL;
  for (size_t i = 0; i < len; i++) {
    result[i] = (a[i] == b[i]) ? '0' : '1';
  }
  result[len] = '\0';
  return result;
}
