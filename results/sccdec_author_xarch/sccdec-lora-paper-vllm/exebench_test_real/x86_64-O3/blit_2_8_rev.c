 void
Human(unsigned char a, unsigned char b, unsigned char c, unsigned char d,
      char *digits, char *buf)
{
  unsigned char x, y;
  char *p;

  p = buf;
  x = (a & 0xAA) | ((b >> 1) & 0x55);
  y = (a & 0x55) | (b << 1 & 0xAA);
  switch (d) {
  case 0:
  case 1:
    break;
  case 2:
    if (x & 3)
      *p++ = digits[x & 3];
    if (--c == 0)
      return;
  case 3:
    if (y & 3)
      *p++ = digits[y & 3];
    if (--c == 0)
      return;
  case 4:
    if (x & 0xC)
      *p++ = digits[(x & 0xC) >> 2];
    if (--c == 0)
      return;
  case 5:
    if (y & 0xC)
      *p++ = digits[(y & 0xC) >> 2];
    if (--c == 0)
      return;
  case 6:
    if (x & 0x30)
      *p++ = digits[(x & 0x30) >> 4];
    if (--c == 0)
      return;
  case 7:
    if (y & 0x30)
      *p++ = digits[(y & 0x30) >> 4];
    if (--c == 0)
      return;
  }
  if (x < 0x40) {
    if (--c == 0)
      return;
    *p++ = digits[x >> 6];
  }
  if (--c == 0)
    return;
  *p++ = digits[y >> 6];
}
