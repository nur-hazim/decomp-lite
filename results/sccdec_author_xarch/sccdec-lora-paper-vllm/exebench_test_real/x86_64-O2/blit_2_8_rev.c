 void
Human(unsigned char a, unsigned char b, unsigned char c, unsigned char d,
      char *digits, char *buf)
{
  unsigned char x, y;
  char *p = buf;

  x = (a & 0xAA) | (b & 0x55);
  y = (a << 1) & 0xAA | (b >> 1) & 0x55;
  switch (d) {
  case 0:
  case 1:
    break;
  case 2:
    if (x & 3)
      *p++ = digits[x & 3];
    if (--c)
      *p++ = digits[y & 3];
    break;
  case 3:
    if (x & 3)
      *p++ = digits[x & 3];
    if (--c)
      *p++ = digits[y & 3];
    if (x & 0xC)
      *p++ = digits[(x & 0xC) >> 2];
    if (--c)
      *p++ = digits[(y & 0xC) >> 2];
    break;
  case 4:
    if (x & 3)
      *p++ = digits[x & 3];
    if (--c)
      *p++ = digits[y & 3];
    if (x & 0xC)
      *p++ = digits[(x & 0xC) >> 2];
    if (--c)
      *p++ = digits[(y & 0xC) >> 2];
    if (x & 0x30)
      *p++ = digits[(x & 0x30) >> 4];
    if (--c)
      *p++ = digits[(y & 0x30) >> 4];
    break;
  case 5:
    if (x & 3)
      *p++ = digits[x & 3];
    if (--c)
      *p++ = digits[y & 3];
    if (x & 0xC)
      *p++ = digits[(x & 0xC) >> 2];
    if (--c)
      *p++ = digits[(y & 0xC) >> 2];
    if (x & 0x30)
      *p++ = digits[(x & 0x30) >> 4];
    if (--c)
      *p++ = digits[(y & 0x30) >> 4];
    if (x < 0x40)
      break;
    if (--c)
      *p++ = digits[x >> 6];
    break;
  case 6:
    if (x & 3)
      *p++ = digits[x & 3];
    if (--c)
      *p++ = digits[y & 3];
    if (x & 0xC)
      *p++ = digits[(x & 0xC) >> 2];
    if (--c)
      *p++ = digits[(y & 0xC) >> 2];
    if (x & 0x30)
      *p++ = digits[(x & 0x30) >> 4];
    if (--c)
      *p++ = digits[(y & 0x30) >> 4];
    if (x < 0x40)
      break;
    if (--c)
      *p++ = digits[x >> 6];
    break;
  case 7:
    if (x & 3)
      *p++ = digits[x & 3];
    if (--c)
      *p++ = digits[y & 3];
    if (x & 0xC)
      *p++ = digits[(x & 0xC) >> 2];
    if (--c)
      *p++ = digits[(y & 0xC) >> 2];
    if (x & 0x30)
      *p++ = digits[(x & 0x30) >> 4];
    if (--c)
      *p++ = digits[(y & 0x30) >> 4];
    if (x < 0x40)
      break;
    if (--c)
      *p++ = digits[x >> 6];
    if (--c)
      *p++ = digits[y >> 6];
    break;
  }
}
