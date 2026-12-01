char *sub_1119(int32 i, char *s, int32 base) {
  char buf[32];
  char *p;
  char *q;
  int32 neg;
  int32 n;

  p = buf;
  *p = 0;
  neg = (i < 0 && base == 10);
  if (neg) {
    i = -i;
  }
  do {
    n = i % base;
    i = i / base;
    *p++ = "0123456789abcdef"[n];
  } while (i != 0);
  if (neg) {
    *p++ = '-';
  }
  *p-- = 0;
  q = s;
  while (p >= buf) {
    *q++ = *p--;
    if (p == buf) {
      break;
    }
  }
  *q = 0;
  return s;
}
