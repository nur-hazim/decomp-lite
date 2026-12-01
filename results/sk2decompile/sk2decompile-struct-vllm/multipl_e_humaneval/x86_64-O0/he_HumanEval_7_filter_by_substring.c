StringArray _string_array_filter(char **array, unsigned long length,
                                 const char *filter) {
  StringArray result;
  unsigned long count, i;
  if (length == 0 || filter == NULL) {
    result.array = NULL;
    result.length = 0;
    return result;
  }
  result.array = malloc(length * sizeof(char *));
  if (result.array == NULL) {
    result.array = NULL;
    result.length = 0;
    return result;
  }
  count = 0;
  for (i = 0; i < length; i++) {
    if (array[i] != NULL && strstr(array[i], filter) != NULL) {
      result.array[count] = array[i];
      count++;
    }
  }
  result.length = count;
  if (count == 0) {
    free(result.array);
    result.array = NULL;
    result.length = 0;
  }
  return result;
}
