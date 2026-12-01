StringArray _filter_even_length_strings(char **strings, size_t count) {
  StringArray result;
  if (strings == NULL || count == 0) {
    result.count = 0;
    result.strings = NULL;
    return result;
  }
  result.strings = malloc(count * sizeof(char *));
  if (result.strings == NULL) {
    result.count = 0;
    return result;
  }
  result.count = 0;
  for (size_t i = 0; i < count; i++) {
    if (strings[i] != NULL && strlen(strings[i]) % 2 == 0) {
      result.strings[result.count] = strings[i];
      result.count++;
    }
  }
  if (result.count == 0) {
    free(result.strings);
    result.strings = NULL;
    return result;
  }
  qsort(result.strings, result.count, sizeof(char *), _compare_strings);
  return result;
}
