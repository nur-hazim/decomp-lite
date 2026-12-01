char *_glp_lib_xdr_parse_parameter(char *buf, int off, int *len) {
  char *p = buf + off;
  char *q;
  int n = *len;
  q = memchr(p, '@', n);
  if (q == NULL) return "0-body";
  if (q > p) {
    *len = q - p;
    return "0-body";
  }
  if (n >= 2 && p[1] == '/' && p[2] == '/') {
    q = memchr(p, '\n', n);
    if (q == NULL) return "1-comment";
    if (p == buf || p[-1] == '\n')
      *len = q - p + 1;
    else
      *len = q - p;
    return "1-comment";
  }
  q = memchr(p + 1, '@', n - 1);
  if (q == NULL) return "2-Error-non-closing";
  *len = q + 1 - p;
  return "3-parameter";
}
