StringArray _parse_string(const char *str) {
  StringArray result;
  char *buffer;
  char *token;
  size_t len;
  size_t buffer_len;
  int paren_count;
  result.strings = NULL;
  result.size = 0;
  paren_count = 0;
  buffer_len = 0;
  len = strlen(str);
  buffer = malloc(len + 1);
  if (buffer == NULL) {
    result.strings = NULL;
    result.size = 0;
    return result;
  }
  for (size_t i = 0; i < len; i++) {
    if (str[i] != ' ') {
      buffer[buffer_len++] = str[i];
      if (str[i] == '(') {
        paren_count++;
      } else if (str[i] == ')') {
        paren_count--;
      }
      if (paren_count == 0 && buffer_len > 0) {
        buffer[buffer_len] = '\0';
        token = malloc(buffer_len + 1);
        if (token != NULL) {
          memcpy(token, buffer, buffer_len + 1);
          char **new_strings =
              realloc(result.strings, (result.size + 1) * sizeof(char *));
          if (new_strings != NULL) {
            new_strings[result.size] = token;
            result.size++;
            result.strings = new_strings;
          } else {
            free(token);
          }
        }
        buffer_len = 0;
      }
    }
  }
  free(buffer);
  return result;
}
