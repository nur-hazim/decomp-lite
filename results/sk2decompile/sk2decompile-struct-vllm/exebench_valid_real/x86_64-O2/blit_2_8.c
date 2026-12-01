void _dither_8(unsigned char a, unsigned char b, unsigned char n,
               unsigned char i, unsigned char *pal, unsigned char *dst) {
  unsigned char c, d;
  c = (a & 0xF0) | (b >> 1 & 0x0F);
  d = (a << 1 & 0xF0) | (b & 0x0F);
  switch (i) {
    case 0:
      if (c >= 64) *dst++ = pal[c >> 6];
      n--;
      if (n == 0) return;
    case 1:
      if (d >= 64) *dst++ = pal[d >> 6];
      n--;
      if (n == 0) return;
    case 2:
      if (c & 0x30) *dst++ = pal[(c >> 4) & 0x03];
      n--;
      if (n == 0) return;
    case 3:
      if (d & 0x30) *dst++ = pal[(d >> 4) & 0x03];
      n--;
      if (n == 0) return;
    case 4:
      if (c & 0x0C) *dst++ = pal[(c >> 2) & 0x03];
      n--;
      if (n == 0) return;
    case 5:
      if (d & 0x0C) *dst++ = pal[(d >> 2) & 0x03];
      n--;
      if (n == 0) return;
    case 6:
      if (c & 0x03) *dst++ = pal[c & 0x03];
      n--;
      if (n == 0) return;
    case 7:
      if (d & 0x03) *dst++ = pal[d & 0x03];
      n--;
      if (n == 0) return;
  }
}
