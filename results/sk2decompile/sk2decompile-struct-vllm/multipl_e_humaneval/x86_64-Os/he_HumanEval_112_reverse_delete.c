char *_str_remove_chars(const char *str, const char *chars) {
  size_t str_len = strlen(str);
  size_t chars_len = strlen(chars);
  char *new_str = malloc(str_len + 1);
  if (new_str == NULL) return NULL;
  size_t new_str_len = 0;
  size_t i;
  size_t j;
  for (i = 0; i < str_len; i++) {
    for (j = 0; j < chars_len; j++) {
      if (str[i] == chars[j]) goto next;
    }
    new_str[new_str_len++] = str[i];
  next:;
  }
  new_str[new_str_len] = '\0';
  size_t left = 0;
  size_t right = new_str_len - 1;
  while (left < right) {
    if (new_str[left] != new_str[right]) break;
    left++;
    right--;
  }
  return new_str;
}
