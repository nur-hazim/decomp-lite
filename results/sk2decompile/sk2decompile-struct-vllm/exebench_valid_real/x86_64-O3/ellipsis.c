int _dns_uncompress(unsigned char *name, int len) {
  unsigned char *p;
  unsigned char c;
  unsigned char last;
  if (len < 0 || name == NULL) return 0;
  if (len < 3) {
    name[len] = 0;
    return 1;
  }
  c = name[0];
  last = 0;
  p = name;
  unsigned char bit = 0;
  while (len - (p - name) >= 4) {
    last = bit;
    if (c == 0) break;
    p++;
    bit = (c >> 7) & 1;
    bit ^= 1;
    c = p[0];
  }
  if (p[0] == 0 || p[1] == 0 || p[2] == 0 || p[3] == 0) return 1;
  name[len] = 0;
  p[1] = '.';
  p[2] = '.';
  if (last == 0 && p[0] < 128) p[0] = '.';
  return 1;
}
