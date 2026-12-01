char *_strconcat(char **strings, size_t count) {
  size_t total_length = 0;
  size_t i;
  size_t length;
  char *p;
  char *result;
  for (i = 0; i < count; i++) {
    if (strings[i] != NULL) {
      total_length += strlen(strings[i]);
    }
  }
  p = result = malloc(total_length + 1);
  if (p == NULL) {
    return NULL;
  }
  for (i = 0; i < count; i++) {
    if (strings[i] != NULL) {
      length = strlen(strings[i]);
      _memcpy(p, strings[i], length);
      p += length;
    }
  }
  *p = '\0';
  return result;
}
