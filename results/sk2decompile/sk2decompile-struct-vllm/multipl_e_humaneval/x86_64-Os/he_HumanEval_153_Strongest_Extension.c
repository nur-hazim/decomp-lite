char *_pico_select_best_extension(const char *base, const char **exts,
                                  unsigned long n) {
  char *ret = NULL;
  if (base && exts && n) {
    int found = 1;
    int best_diff = 0;
    const char *best_ext = NULL;
    unsigned long i;
    for (i = 0; i < n; i++) {
      const char *ext = exts[i];
      if (ext) {
        int lower = 0;
        int upper = 0;
        const char *p;
        for (p = ext; *p; p++) {
          if ((*p >= 'a') && (*p <= 'z')) {
            lower++;
          } else if ((*p >= 'A') && (*p <= 'Z')) {
            upper++;
          }
        }
        if (best_diff < lower - upper) {
          found = 0;
          best_diff = lower - upper;
          best_ext = ext;
        }
      }
    }
    if (best_ext) {
      size_t base_len = strlen(base);
      size_t ext_len = strlen(best_ext);
      size_t len = base_len + ext_len + 2;
      ret = malloc(len);
      if (ret) {
        _pico_strlcpy(ret, base, base_len);
        ret[base_len] = '.';
        base_len++;
        _pico_strlcpy(ret + base_len, best_ext, ext_len);
        ret[base_len + ext_len] = '\0';
      }
    }
  }
  return ret;
}
