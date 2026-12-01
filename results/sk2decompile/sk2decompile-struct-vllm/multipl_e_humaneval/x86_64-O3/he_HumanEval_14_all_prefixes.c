string_array_t _string_split(const char *str) {
  string_array_t ret;
  size_t len;
  size_t i;
  char *tmp;
  if (str == NULL) {
    ret.size = 0;
    ret.data = NULL;
    return ret;
  }
  len = strlen(str);
  ret.size = len;
  ret.data = (char **)malloc(len * sizeof(char *));
  if (ret.data == NULL) {
    ret.size = 0;
    ret.data = NULL;
    return ret;
  }
  for (i = 1; i <= len; i++) {
    tmp = (char *)malloc(i + 1);
    if (tmp == NULL) {
      ret.size = 0;
      ret.data = NULL;
      return ret;
    }
    _string_copy_n(tmp, str, i);
    tmp[i] = '\0';
    ret.data[i - 1] = tmp;
  }
  return ret;
}
