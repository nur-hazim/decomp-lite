string_array_t _string_split(const char *str) {
  string_array_t ret;
  size_t len;
  char **array;
  char *substr;
  if (str == NULL) {
    ret.len = 0;
    ret.array = NULL;
    return ret;
  }
  len = strlen(str);
  if (len == 0) {
    ret.len = 0;
    ret.array = NULL;
    return ret;
  }
  array = malloc(len * sizeof(char *));
  if (array == NULL) {
    ret.len = 0;
    ret.array = NULL;
    return ret;
  }
  for (size_t i = 1; i <= len; i++) {
    substr = malloc(i + 1);
    if (substr == NULL) {
      ret.len = 0;
      ret.array = NULL;
      return ret;
    }
    memcpy(substr, str, i);
    substr[i] = '\0';
    array[i - 1] = substr;
  }
  ret.len = len;
  ret.array = array;
  return ret;
}
