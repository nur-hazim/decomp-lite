char *_make_name(char *name, char *first, char *last) {
  int i;
  char *ret;
  ret = name;
  for (i = 0; i < 8; i++) {
    if (first[i] < '!') break;
    *name = first[i];
    name++;
  }
  if (last[0] > ' ') {
    *name = '.';
    name++;
    for (i = 0; i < 3; i++) {
      if (last[i] < '!') break;
      *name = last[i];
      name++;
    }
  }
  *name = '\0';
  return ret;
}
