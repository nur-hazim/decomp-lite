char *_glp_lib_xdr_parse_parameter(char *buf, int off, int *len) {
  char *p, *q;
  p = buf + off;
  q = memchr(p, '@', *len);
  if (q == NULL) return "0-body";
  if (q > p) {
    *len = q - p;
    return "0-body";
  }
  if (*len >= 2 && p[1] == '/' && p[2] == '/') {
    q = memchr(p, '\n', *len);
    if (q != NULL) {
      if (p == buf || p[-1] == '\n')
        *len = q - p + 1;
      else
        *len = q - p;
    }
    return "1-comment";
  }
  p = memchr(p + 1, '@', *len - 1);
  if (p == NULL) return "2-Error-non-closing";
  *len = p + 1 - buf;
  return "3-parameter";
}
