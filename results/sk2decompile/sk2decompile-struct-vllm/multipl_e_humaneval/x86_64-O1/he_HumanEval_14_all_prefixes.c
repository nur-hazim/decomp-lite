string_array_t _string_split(const char *str) {
  string_array_t array;
  unsigned i;
  if (str == NULL) {
    array.size = 0;
    array.data = NULL;
    return array;
  }
  array.size = strlen(str);
  array.data = (char **)malloc(array.size * sizeof(char *));
  if (array.data == NULL) {
    array.size = 0;
    return array;
  }
  for (i = 0; i < array.size; i++) {
    unsigned len = i + 1;
    char *s = (char *)malloc(len);
    if (s == NULL) {
      array.size = 0;
      array.data = NULL;
      return array;
    }
    _string_copy(s, str, i, len);
    s[len - 1] = '\0';
    array.data[i] = s;
  }
  return array;
}
