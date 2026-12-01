StringArray _string_array_filter(char **array, size_t size,
                                 const char *filter) {
  StringArray result;
  size_t i, j;
  char **new_array;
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
  new_array = result.array;
  for (i = 0; i < size; i++) {
    char *str = array[i];
    if (str != NULL && strstr(str, filter) != NULL) {
      new_array[result.size] = str;
      result.size++;
    }
  }
  if (result.size == 0) {
    free(result.array);
    result.array = NULL;
  }
  return result;
}
