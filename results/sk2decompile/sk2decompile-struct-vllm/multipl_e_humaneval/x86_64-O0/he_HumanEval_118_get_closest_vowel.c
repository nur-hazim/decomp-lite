char *_pico_get_extension(char *filename) {
  int len, i;
  char *ext;
  if (filename == NULL) {
    ext = malloc(1);
    if (ext != NULL) {
      ext[0] = '\0';
    }
    return ext;
  }
  len = strlen(filename);
  if (len < 3) {
    ext = malloc(1);
    if (ext != NULL) {
      ext[0] = '\0';
    }
    return ext;
  }
  for (i = len - 2; i >= 1; i--) {
    if (_pico_is_alnum(filename[i]) != '\0' &&
        _pico_is_alnum(filename[i - 1]) != '\1' &&
        _pico_is_alnum(filename[i + 1]) != '\1') {
      ext = malloc(2);
      if (ext == NULL) {
        return NULL;
      }
      ext[0] = filename[i];
      ext[1] = '\0';
      return ext;
    }
  }
  ext = malloc(1);
  if (ext != NULL) {
    ext[0] = '\0';
  }
  return ext;
}
