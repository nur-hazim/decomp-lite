char *_62_to_string(unsigned long n) {
  char *s;
  int len = 0;
  int i;
  unsigned long m;
  if (n == 0) {
    s = malloc(6);
    if (s == NULL) return NULL;
    s[0] = '0';
    s[1] = 'x';
    s[2] = '6';
    s[3] = '2';
    s[4] = 'b';
    s[5] = '\0';
    return s;
  }
  m = n;
  while (m > 0) {
    len++;
    m >>= 1;
  }
  s = malloc(len + 6);
  if (s == NULL) return NULL;
  s[0] = '0';
  s[1] = 'x';
  m = n;
  for (i = len - 1; i >= 0; i--) {
    s[i + 2] = (m & 1) ? '1' : '0';
    m >>= 1;
  }
  s[len + 2] = 'd';
  s[len + 3] = 'b';
  s[len + 4] = '\0';
  return s;
}
