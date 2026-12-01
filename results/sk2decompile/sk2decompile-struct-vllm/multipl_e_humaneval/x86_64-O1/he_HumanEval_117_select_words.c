StringArray _string_array_filter_by_vowels(const char *str, size_t vowels) {
  StringArray result;
  char *str_copy;
  char *token;
  char *token_copy;
  char *token_ptr;
  size_t len;
  size_t count;
  unsigned char c;
  if (str == NULL) {
    result.size = 0;
    result.data = NULL;
    return result;
  }
  if (str[0] == '\0') {
    result.size = 0;
    result.data = NULL;
    return result;
  }
  len = strlen(str);
  str_copy = malloc(len + 1);
  if (str_copy == NULL) {
    result.size = 0;
    result.data = NULL;
    return result;
  }
  strcpy(str_copy, str);
  token = strtok(str_copy, " ");
  result.size = 0;
  result.data = NULL;
  while (token != NULL) {
    count = 0;
    token_ptr = token;
    while (*token_ptr != '\0') {
      c = *token_ptr;
      if (c >= 'A' && c <= 'Z') {
        c += 'a' - 'A';
      }
      if (c != 'a' && c != 'e' && c != 'i' && c != 'o' && c != 'u') {
        count++;
      }
      token_ptr++;
    }
    if (count == vowels) {
      len = strlen(token);
      token_copy = malloc(len + 1);
      if (token_copy != NULL) {
        strcpy(token_copy, token);
        len = (result.size + 1) * sizeof(char *);
        char **new_data = realloc(result.data, len);
        if (new_data != NULL) {
          new_data[len / sizeof(char *) - 1] = token_copy;
          result.data = new_data;
          result.size++;
        } else {
          free(token_copy);
        }
      }
    }
    token = strtok(NULL, " ");
  }
  free(str_copy);
  return result;
}
