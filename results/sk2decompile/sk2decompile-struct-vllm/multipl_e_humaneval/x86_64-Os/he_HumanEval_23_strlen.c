size_t _pico_strlen(const char *str) {
  size_t len;
  if (str == NULL) {
    len = 0;
  } else {
    len = strlen(str);
  }
  return len;
}
