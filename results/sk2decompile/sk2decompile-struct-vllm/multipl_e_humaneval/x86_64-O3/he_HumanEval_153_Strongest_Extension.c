char *_pico_select_best_encoding(const char *prefix, const char **encodings,
                                 unsigned long n_encodings) {
  char *result = NULL;
  if (prefix && encodings && n_encodings) {
    int best_score = 0;
    int best_score_is_prefix = 1;
    int best_score_is_utf8 = 0;
    const char *best_encoding = NULL;
    for (unsigned long i = 0; i < n_encodings; i++) {
      const char *encoding = encodings[i];
      if (encoding) {
        int score = 0;
        int score_utf8 = 0;
        int j;
        for (j = 0; encoding[j]; j++) {
          unsigned char c = encoding[j];
          if (c >= 0x80 && c <= 0x9f) {
            score++;
          } else if (c >= 0xa0 && c <= 0xbf) {
            score_utf8++;
          }
        }
        score = score - score_utf8;
        if (score > best_score) {
          best_score = score;
          best_encoding = encoding;
          best_score_is_prefix = 0;
        }
      }
    }
    if (best_encoding) {
      size_t prefix_len = strlen(prefix);
      size_t encoding_len = strlen(best_encoding);
      size_t result_len = prefix_len + encoding_len + 2;
      result = malloc(result_len);
      if (result) {
        _pico_strlcpy(result, prefix, prefix_len);
        result[prefix_len] = '.';
        prefix_len++;
        if (prefix_len > result_len) {
          result_len = prefix_len;
        }
        _pico_strlcpy(result + prefix_len, best_encoding, encoding_len);
        result[prefix_len + encoding_len] = 0;
      }
    }
  }
  return result;
}
