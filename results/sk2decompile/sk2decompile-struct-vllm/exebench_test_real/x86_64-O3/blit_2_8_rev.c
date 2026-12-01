void _dither_2x2(unsigned int p0, unsigned int p1, unsigned char n,
                 unsigned char i, unsigned char *pal, unsigned char *dst) {
  unsigned char p0_ = (p0 & 0x7f) << 1 | (p1 & 0x80) >> 7;
  unsigned char p1_ = (p0 & 0x80) >> 7 | (p1 & 0x7f) << 1;
  switch (i) {
    case 0:
      if (p0_ & 0x03) *dst++ = pal[p0_ & 0x03];
      n--;
      if (n == 0) return;
      dst++;
    case 1:
      if (p1_ & 0x03) *dst++ = pal[p1_ & 0x03];
      n--;
      if (n == 0) return;
      dst++;
    case 2:
      if (p0_ & 0x0c) *dst++ = pal[(p0_ & 0x0c) >> 2];
      n--;
      if (n == 0) return;
      dst++;
    case 3:
      if (p1_ & 0x0c) *dst++ = pal[(p1_ & 0x0c) >> 2];
      n--;
      if (n == 0) return;
      dst++;
    case 4:
      if (p0_ & 0x30) *dst++ = pal[(p0_ & 0x30) >> 4];
      n--;
      if (n == 0) return;
      dst++;
    case 5:
      if (p1_ & 0x30) *dst++ = pal[(p1_ & 0x30) >> 4];
      n--;
      if (n == 0) return;
      dst++;
    case 6:
      if (p0_ & 0xc0) *dst++ = pal[(p0_ & 0xc0) >> 6];
      n--;
      if (n == 0) return;
      dst++;
    case 7:
      if (p1_ & 0xc0) *dst++ = pal[(p1_ & 0xc0) >> 6];
      n--;
      if (n == 0) return;
      dst++;
  }
}
