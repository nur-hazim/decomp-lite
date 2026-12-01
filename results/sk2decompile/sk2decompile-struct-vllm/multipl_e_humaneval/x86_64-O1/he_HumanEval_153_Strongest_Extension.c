char *_pico_get_best_match(const char *prefix, const char **list,
                           unsigned long list_size) {
  char *ret = NULL;
  if (prefix && list && list_size) {
    int found = 1;
    char *best_match = NULL;
    int best_match_score = 0;
    unsigned long i;
    for (i = 0; i < list_size; i++) {
      char *str = list[i];
      if (str) {
        int lower_count = 0;
        int upper_count = 0;
        char *c;
        for (c = str; *c; c++) {
          if (*c >= 'a' && *c <= 'z')
            lower_count++;
          else if (*c >= 'A' && *c <= 'Z')
            upper_count++;
        }
        if (lower_count - upper_count > best_match_score) {
          best_match_score = lower_count - upper_count;
          best_match = str;
          found = 1;
        }
      }
    }
    if (best_match) {
      unsigned long prefix_len = strlen(prefix);
      unsigned long best_match_len = strlen(best_match);
      unsigned long len = prefix_len + best_match_len + 2;
      ret = malloc(len);
      if (ret) {
        unsigned long i;
        _pico_strlcpy(ret, prefix, prefix_len, len);
        ret[prefix_len] = '.';
        i = prefix_len + 1;
        if (i > len) len = i;
        _pico_strlcpy(ret + i, best_match, best_match_len, len - i);
        ret[prefix_len + best_match_len + 1] = 0;
      }
    } else {
      ret = NULL;
    }
  }
  return ret;
}
