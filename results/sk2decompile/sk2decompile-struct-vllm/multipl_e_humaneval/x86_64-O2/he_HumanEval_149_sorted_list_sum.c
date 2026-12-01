string_array_t _filter_even_length_strings(char **strings, size_t n) {
  string_array_t result;
  char **filtered_strings;
  size_t i, j;
  if (strings == NULL || n == 0) {
    result.size = 0;
    result.strings = NULL;
    return result;
  }
  filtered_strings = malloc(n * sizeof(char *));
  if (filtered_strings == NULL) {
    result.size = 0;
    result.strings = NULL;
    return result;
  }
  j = 0;
  for (i = 0; i < n; i++) {
    if (strings[i] != NULL && strlen(strings[i]) % 2 == 0) {
      filtered_strings[j] = strings[i];
      j++;
    }
  }
  if (j == 0) {
    free(filtered_strings);
    result.size = 0;
    result.strings = NULL;
    return result;
  }
  qsort(filtered_strings, j, sizeof(char *), _compare_strings);
  result.size = j;
  result.strings = filtered_strings;
  return result;
}
