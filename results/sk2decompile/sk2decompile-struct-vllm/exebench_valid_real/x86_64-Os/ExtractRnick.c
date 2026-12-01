bool _get_name(char *name, const char *path) {
  int i;
  if (*path == ':') path++;
  for (i = 0; path[i] != '!' && path[i] != '\0'; i++) name[i] = path[i];
  name[i] = '\0';
  return name[0] > '/';
}
