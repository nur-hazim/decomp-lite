int _strcmp(char *s1, char *s2) {
  int i;
  char *p1, *p2;
  p1 = s1;
  p2 = s2;
  while (*p1) {
    if (*p1 >= 'a' && *p1 <= 'z') *p1 -= 0x20;
    p1++;
  }
  while (*p2) {
    if (*p2 >= 'a' && *p2 <= 'z') *p2 -= 0x20;
    p2++;
  }
  p1 = s1;
  p2 = s2;
  while (*p1) {
    if (!*p2) return 0;
    if (*p1 < *p2) return 1;
    if (*p1 > *p2) return -1;
    p1++;
    p2++;
  }
  return 0;
}
