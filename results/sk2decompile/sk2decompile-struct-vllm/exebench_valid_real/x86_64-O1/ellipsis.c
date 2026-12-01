int _shorten_path(char *path, int maxlen) {
  char *p;
  int utf8 = 0;
  int i;
  if (maxlen < 0 || path == NULL) return 0;
  if (maxlen < 3) {
    path[maxlen] = '\0';
    return 1;
  }
  p = path;
  for (i = 0; i < 3; i++) {
    if (*p == '\0') break;
    if (utf8) utf8 = 0;
    if (*p < 0) utf8 = 1;
    p++;
  }
  if (*p == '\0') return 1;
  if (p[1] == '\0') return 1;
  if (p[2] == '\0') return 1;
  if (p[3] == '\0') return 1;
  path[maxlen] = '\0';
  p[2] = '.';
  p[1] = '.';
  if (!utf8) {
    if (p[0] < 0) p[0] = '.';
  }
  return 1;
}
