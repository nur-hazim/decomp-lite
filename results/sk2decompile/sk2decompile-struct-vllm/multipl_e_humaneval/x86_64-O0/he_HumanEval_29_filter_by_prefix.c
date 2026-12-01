string_array_t _string_array_find(char **array, unsigned long length,
                                  const char *needle) {
  string_array_t result;
  unsigned long i, j;
  size_t needle_length;
  if (needle == NULL) {
    result.array = NULL;
    result.length = 0;
    return result;
  }
  needle_length = strlen(needle);
  result.length = 0;
  for (i = 0; i < length; i++) {
    if (array[i] != NULL) {
      if (strncmp(array[i], needle, needle_length) == 0) {
        result.length++;
      }
    }
  }
  result.array = NULL;
  if (result.length > 0) {
    result.array = malloc(result.length * sizeof(char *));
    if (result.array == NULL) {
      result.array = NULL;
      result.length = 0;
      return result;
    }
    unsigned long j = 0;
    for (i = 0; i < length; i++) {
      if (array[i] != NULL) {
        if (strncmp(array[i], needle, needle_length) == 0) {
          result.array[j] = array[i];
          j++;
        }
      }
    }
  }
  return result;
}
