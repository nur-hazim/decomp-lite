int _strcmp(char *s1, char *s2) {
  int i;
  char *p;
  p = s1;
  while (*p) {
    if (*p >= 'a' && *p <= 'z') *p -= 0x20;
    p++;
  }
  p = s2;
  while (*p) {
    if (*p >= 'a' && *p <= 'z') *p -= 0x20;
    p++;
  }
  p = s1;
  i = 0;
  while (*p) {
    if (!s2[i]) return 0;
    if (*p < s2[i]) return 1;
    if (*p > s2[i]) return -1;
    p++;
    i++;
  }
  return 0;
}
