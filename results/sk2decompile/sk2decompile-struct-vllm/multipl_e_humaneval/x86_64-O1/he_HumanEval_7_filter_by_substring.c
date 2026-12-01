str_array_t _str_array_filter(char **array, size_t size, const char *filter) {
  str_array_t result;
  size_t i, j;
  if (filter == NULL || size == 0) {
    result.size = 0;
    result.array = NULL;
    return result;
  }
  result.array = malloc(size * sizeof(char *));
  if (result.array == NULL) {
    result.size = 0;
    return result;
  }
  result.size = 0;
  for (i = 0, j = 0; i < size; i++) {
    if (array[i] != NULL && strstr(array[i], filter) != NULL) {
      result.array[j] = array[i];
      j++;
    }
  }
  if (result.size == 0) {
    free(result.array);
    result.array = NULL;
  }
  return result;
}
