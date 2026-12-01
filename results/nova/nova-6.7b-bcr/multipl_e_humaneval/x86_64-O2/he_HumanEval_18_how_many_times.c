size_t func0(const char *str, const char *accept) {
  size_t count = 0;
  if (str && accept) {
    const char *a = accept;
    const char *s = str;
    while (*a) {
      while (*s) {
        if (strchr(accept, *s) == NULL) break;
        count++;
        s++;
      }
      s++;
    }
  }
  return count;
}
