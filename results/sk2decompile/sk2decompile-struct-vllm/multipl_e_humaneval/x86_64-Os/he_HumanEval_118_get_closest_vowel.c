char *_pico_get_extension(const char *filename) {
  int len;
  int i;
  char c;
  char *ext;
  if (filename == NULL) {
    ext = (char *)malloc(1);
    if (ext != NULL) {
      ext[0] = '\0';
    }
    return ext;
  }
  len = strlen(filename);
  for (i = len - 2; i > 0; i--) {
    c = filename[i];
    if (_pico_is_alnum(c) && _pico_is_alnum(filename[i - 1]) &&
        _pico_is_alnum(filename[i + 1])) {
      ext = (char *)malloc(2);
      if (ext != NULL) {
        ext[0] = c;
        ext[1] = '\0';
      }
      return ext;
    }
  }
  ext = (char *)malloc(1);
  if (ext != NULL) {
    ext[0] = '\0';
  }
  return ext;
}
