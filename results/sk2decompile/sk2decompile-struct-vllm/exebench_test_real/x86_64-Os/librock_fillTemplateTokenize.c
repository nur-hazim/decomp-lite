char *_glp_lib_xref_parse_parameter(char *buf, int pos, int *len) {
  char *p, *q;
  int n;
  p = buf + pos;
  q = memchr(p, '@', *len);
  if (q == NULL) return "0-body";
  if (q > p) {
    n = q - p;
    *len = n;
    return "0-body";
  }
  if (*len > 1 && p[1] == '/' && p[2] == '/') {
    char *r;
    r = memchr(p, '\n', *len);
    if (r == NULL) return "1-comment";
    n = r - p;
    if (p == buf || p[-1] == '\n') n++;
    *len = n;
    return "1-comment";
  }
  q = memchr(p + 1, '@', *len - 1);
  if (q == NULL) return "2-Error-non-closing";
  n = q + 1 - p;
  *len = n;
  return "3-parameter";
}
