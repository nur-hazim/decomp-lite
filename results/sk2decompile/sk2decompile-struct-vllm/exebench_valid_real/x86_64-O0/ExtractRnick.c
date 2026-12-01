bool _get_path(char *path, const char *url) {
  int i = 0;
  const char *p = url;
  if (*p == ':') p++;
  while (*p != '!' && *p != '\0') {
    path[i] = *p;
    i++;
    p++;
  }
  path[i] = '\0';
  return path[0] > '/';
}
