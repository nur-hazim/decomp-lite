void _hex2int(char *hex, int *val) {
  int v = 0;
  int p = 1;
  int c;
  int d;
  while (*hex) {
    c = *hex;
    if (c > 0x40)
      d = c - 0x40 + 9;
    else
      d = c & 0x0f;
    v += d * p;
    p *= 36;
    hex++;
  }
  *val = v;
}
