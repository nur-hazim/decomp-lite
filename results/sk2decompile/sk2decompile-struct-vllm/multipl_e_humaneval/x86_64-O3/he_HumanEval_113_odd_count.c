char **_pico_clone_strv(char **strv, unsigned long n) {
  char **ret = NULL;
  if (n > 0) {
    ret = (char **)malloc(n * sizeof(char *));
    if (ret != NULL) {
      unsigned int i;
      for (i = 0; i < n; i++) {
        ret[i] = _pico_clone_str(strv[i]);
      }
    }
  }
  return ret;
}
