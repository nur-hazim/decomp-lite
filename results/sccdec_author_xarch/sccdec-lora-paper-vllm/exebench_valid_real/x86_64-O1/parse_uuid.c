uchar sub_1119(char *a1, uchar *a2) {
  int i;
  int l;
  char *s;
  uchar *t;
  uchar v;
  uchar result;

  i = 0;
  l = 0;
  *(a2 + 0) = 0;
  *(a2 + 1) = 0;
  *(a2 + 2) = 0;
  *(a2 + 3) = 0;
  s = a1;
  while (*s) {
    if (*s >= '0' && *s <= '9') {
      v = *s - '0';
    } else if (*s >= 'a' && *s <= 'f') {
      v = *s - 'a' + 10;
    } else if (*s >= 'A' && *s <= 'F') {
      v = *s - 'A' + 10;
    } else if (strchr(" \t\n\r", *s) != (char *)0) {
      goto _L;
    } else {
      return 0;
    }
    if (l < 32) {
      t = a2 + l / 8;
      *t = (*t << 4) + v;
    }
    l++;
    s++;
  }
 _L:
  result = l == 32;
  return result;
}
