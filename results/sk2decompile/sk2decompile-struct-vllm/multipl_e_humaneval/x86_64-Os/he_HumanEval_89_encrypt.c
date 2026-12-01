rot13_result_t _rot13(const char *str, size_t start, size_t end,
                      size_t length) {
  rot13_result_t result;
  size_t i, len;
  char *new_str;
  if (str == NULL) {
    result.start = end;
    result.end = length;
    result.str = NULL;
    return result;
  }
  len = strlen(str);
  new_str = malloc(len + 1);
  if (new_str == NULL) {
    result.start = start;
    result.end = length;
    result.str = NULL;
    return result;
  }
  for (i = 0; i != len; ++i) {
    char c = str[i];
    if (c >= 'a' && c <= 'z') {
      c = 'a' + (c - 'a' + 13) % 26;
    } else if (c >= 'A' && c <= 'Z') {
      c = 'A' + (c - 'A' + 13) % 26;
    }
    new_str[i] = c;
  }
  new_str[i] = '\0';
  result.start = start;
  result.end = length;
  result.str = new_str;
  return result;
}
