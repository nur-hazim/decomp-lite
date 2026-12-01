StringArray _filter_even_length_strings(char **strings, unsigned long length) {
  StringArray result;
  unsigned long i;
  if (length == 0 || strings == NULL) {
    result.strings = NULL;
    result.length = 0;
    return result;
  }
  result.strings = malloc(length * sizeof(char *));
  if (result.strings == NULL) {
    result.strings = NULL;
    result.length = 0;
    return result;
  }
  result.length = 0;
  for (i = 0; i < length; i++) {
    if (strings[i] != NULL && strlen(strings[i]) % 2 == 0) {
      result.strings[result.length] = strings[i];
      result.length++;
    }
  }
  if (result.length == 0) {
    free(result.strings);
    result.strings = NULL;
    return result;
  }
  qsort(result.strings, result.length, sizeof(char *), _compare_strings);
  return result;
}
