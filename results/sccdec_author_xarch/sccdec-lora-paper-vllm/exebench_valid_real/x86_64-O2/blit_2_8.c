 void
Human(unsigned char a, unsigned char b, unsigned char len, unsigned char base,
      char *digits, char *buf)
{
  unsigned char *p = buf;
  unsigned char c;

  a &= 0xAA;
  b &= 0x55;
  a |= b >> 1;
  b <<= 1;
  b &= 0xAA;
  a |= b >> 1;
  b <<= 1;
  switch (base) {
  case 2:
    do {
      c = a & 0xC0;
      if (c > 0x3F)
 *p++ = digits[c >> 6];
      c = a & 0x30;
      if (c > 0x3F)
 *p++ = digits[c >> 4];
      c = a & 0x0C;
      if (c > 0x03)
 *p++ = digits[c >> 2];
      c = a & 0x03;
      if (c > 0x00)
 *p++ = digits[c];
    } while (--len && (a = b) != 0);
    break;
  case 16:
    do {
      c = a & 0xF0;
      if (c > 0x3F)
 *p++ = digits[c >> 4];
      c &= 0x0F;
      if (c > 0x00)
 *p++ = digits[c];
    } while (--len && (a = b) != 0);
    break;
  case 8:
    do {
      c = a & 0x30;
      if (c > 0x03)
 *p++ = digits[c >> 2];
      c &= 0x03;
      if (c > 0x00)
 *p++ = digits[c];
    } while (--len && (a = b) != 0);
    break;
  case 4:
    do {
      c = a & 0x0C;
      if (c > 0x03)
 *p++ = digits[c >> 2];
      c &= 0x03;
      if (c > 0x00)
 *p++ = digits[c];
    } while (--len && (a = b) != 0);
    break;
  case 3:
    do {
      c = a & 0x0E;
      if (c > 0x03)
 *p++ = digits[c >> 1];
      c &= 0x01;
      if (c > 0x00)
 *p++ = digits[c];
    } while (--len && (a = b) != 0);
    break;
  case 5:
    do {
      c = a & 0x0A;
      if (c > 0x05)
 *p++ = digits[c >> 1];
      c &= 0x01;
      if (c > 0x00)
 *p++ = digits[c];
    } while (--len && (a = b) != 0);
    break;
  case 6:
    do {
      c = a & 0x09;
      if (c > 0x05)
 *p++ = digits[c >> 1];
      c &= 0x01;
      if (c > 0x00)
 *p++ = digits[c];
    } while (--len && (a = b) != 0);
    break;
  case 7:
    do {
      c = a & 0x07;
      if (c > 0x05)
 *p++ = digits[c >> 1];
      c &= 0x01;
      if (c > 0x00)
 *p++ = digits[c];
    } while (--len && (a = b) != 0);
    break;
  }
}
