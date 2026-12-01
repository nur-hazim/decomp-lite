struct sexp sexp_parse(char *s) {
  size_t len = strlen(s);
  struct sexp r;
  r.size = 0;
  r.elems = NULL;

  char *buf = malloc(len + 1);
  if (!buf) return r;

  size_t buf_i = 0;
  int paren_depth = 0;
  for (size_t i = 0; i < len; i++) {
    char c = s[i];
    if (c == ' ') continue;

    buf[buf_i++] = c;

    if (c == '(') {
      paren_depth++;
    } else if (c == ')') {
      paren_depth--;
    }

    if (paren_depth == 0 && buf_i > 0) {
      buf[buf_i] = '\0';

      char *elem = malloc(buf_i + 1);
      if (!elem) {
        r.size = 0;
        r.elems = NULL;
        return r;
      }
      __memcpy_chk(elem, buf, buf_i + 1, buf_i + 1);

      char **new_elems = realloc(r.elems, (r.size + 1) * sizeof(char *));
      if (!new_elems) {
        free(elem);
        r.size = 0;
        r.elems = NULL;
        return r;
      }
      r.elems = new_elems;
      r.elems[r.size++] = elem;

      buf_i = 0;
    }
  }

  free(buf);

  return r;
}
