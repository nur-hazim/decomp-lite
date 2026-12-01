void _base36_decode(unsigned char *str, int *val) {
  int v = 0;
  int p = 1;
  int i;
  int c;
  for (i = 0; str[i]; i++) {
    c = str[i];
    if (c >= '@')
      c -= '@' - 10;
    else
      c -= '0';
    v += c * p;
    p *= 36;
  }
  *val = v;
}
