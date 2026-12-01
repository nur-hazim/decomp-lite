char *sub_1119(int32 i0, char *i1, int32 i2) {
  char buf[32];
  char *s;
  char *s1;
  int32 i;
  char *r;
  char *r1;
  char c;

  s = buf;
  r = i1;
  i = i0;
  if (i2 < 2 || i2 > 36) {
    *i1 = '\0';
    return i1;
  }
  i = i0;
  if (i0 < 0 && i2 == 10) {
    i = -i0;
  }
  do {
    *s++ = "0123456789abcdefghijklmnopqrstuvwxyz"[i % i2];
    i /= i2;
  } while (i);
  if (i0 < 0 && i2 == 10) {
    *s++ = '-';
  }
  s--;
  while (s >= buf) {
    *r1 = *s--;
    if (*r1 == '\0') {
      *r = '\0';
    }
  }
  return i1;
}
