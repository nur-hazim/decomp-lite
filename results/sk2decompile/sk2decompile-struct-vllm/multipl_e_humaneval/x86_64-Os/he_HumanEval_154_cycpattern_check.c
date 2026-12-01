match_t _match_rotation(const char *haystack, const char *needle,
                        unsigned long haystack_len, unsigned long needle_len) {
  match_t match;
  unsigned long i, j, n, h;
  char *rotated;
  match.needle_len = needle_len;
  match.haystack_len = 0;
  if (needle == NULL) {
    match.haystack_len = haystack_len;
    return match;
  }
  if (haystack == NULL) return match;
  n = strlen(needle);
  if (n == 0) {
    match.haystack_len = 1;
    return match;
  }
  h = strlen(haystack);
  if (n > h) return match;
  rotated = malloc(n + 1);
  if (rotated == NULL) return match;
  for (i = 0; i < n; i++) {
    for (j = 0; j < n; j++) rotated[j] = needle[(i + j) % n];
    rotated[n] = '\0';
    if (strstr(haystack, rotated) != NULL) {
      free(rotated);
      match.haystack_len = 1;
      return match;
    }
  }
  free(rotated);
  return match;
}
