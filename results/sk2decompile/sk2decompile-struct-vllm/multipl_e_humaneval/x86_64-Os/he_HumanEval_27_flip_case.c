token_t _token_str_tolower(const char *str, size_t line, size_t col,
                           size_t len) {
  token_t token;
  size_t str_len, i;
  char *new_str;
  if (str == NULL) {
    token.line = col;
    token.col = len;
    token.str = NULL;
    return token;
  }
  str_len = strlen(str);
  new_str = malloc(str_len + 1);
  if (new_str == NULL) {
    token.line = line;
    token.col = len;
    token.str = NULL;
    return token;
  }
  for (i = 0; i < str_len; i++) {
    char c = str[i];
    if (c >= 'a' && c <= 'z') {
      c -= 32;
    } else if (c >= 'A' && c <= 'Z') {
      c += 32;
    }
    new_str[i] = c;
  }
  new_str[i] = '\0';
  token.line = line;
  token.col = len;
  token.str = new_str;
  return token;
}
