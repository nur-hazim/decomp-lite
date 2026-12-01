StringArray _split_string(const char *str) {
  StringArray result;
  size_t len = strlen(str);
  char *buffer = malloc(len + 1);
  if (buffer == NULL) {
    result.length = 0;
    result.strings = NULL;
    return result;
  }
  result.length = 0;
  result.strings = NULL;
  int paren_count = 0;
  int buffer_index = 0;
  int buffer_length = 0;
  for (int i = 0; i < len; i++) {
    char c = str[i];
    if (c == ' ') {
      continue;
    }
    buffer[buffer_index] = c;
    buffer_index++;
    if (c == '(') {
      paren_count++;
    } else if (c == ')') {
      paren_count--;
    }
    if (paren_count == 0 && buffer_index != 0) {
      buffer[buffer_index] = '\0';
      char *new_string = malloc(buffer_index + 1);
      if (new_string == NULL) {
        buffer_index = 0;
        paren_count = 0;
        continue;
      }
      memcpy(new_string, buffer, buffer_index + 1);
      char **new_strings =
          realloc(result.strings, (result.length + 1) * sizeof(char *));
      if (new_strings == NULL) {
        free(new_string);
        buffer_index = 0;
        paren_count = 0;
        continue;
      }
      new_strings[result.length] = new_string;
      result.length++;
      result.strings = new_strings;
      buffer_index = 0;
      paren_count = 0;
    }
  }
  free(buffer);
  return result;
}
