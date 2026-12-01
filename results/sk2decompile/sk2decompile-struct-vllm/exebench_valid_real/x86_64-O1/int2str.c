char *_itoa(int value, char *str, unsigned base) {
  char tmp[33] = {0};
  char *tp, *s;
  unsigned v;
  unsigned neg;
  if (base < 2 || base > 36) {
    str[0] = 0;
    return str;
  }
  neg = (base == 10) && (value < 0);
  v = neg ? -value : value;
  tp = tmp;
  do {
    *tp++ = "0123456789abcdefghijklmnopqrstuvwxyz"[v % base];
    v /= base;
  } while (v);
  if (neg) *tp++ = '-';
  tp--;
  s = str;
  while (tp >= tmp) {
    if ((*s = *tp) == 0) break;
    tp--;
    s++;
  }
  *s = 0;
  return str;
}
