void
convert_to_ascii(unsigned char c1, unsigned char c2, unsigned char len,
                 unsigned char base, const char *digits, char *buf)
{
  unsigned char c3, c4;

  c3 = c1 & 0xAA;
  c4 = c2 & 0xAA;
  c1 = (c1 & 0x55) << 1;
  c2 = (c2 & 0x55) << 1;
  c3 |= c1;
  c4 |= c2;
  c1 = c3;
  c2 = c4;

  switch (base) {
  case 0:
    while (len--) {
      *buf++ = digits[c1 & 0x3F];
      c1 >>= 6;
    }
    break;
  case 1:
    while (len--) {
      *buf++ = digits[c1 & 0x3F];
      c1 >>= 6;
      *buf++ = digits[c2 & 0x3F];
      c2 >>= 6;
    }
    break;
  case 2:
    while (len--) {
      *buf++ = digits[c1 & 0x3F];
      c1 >>= 6;
      *buf++ = digits[c2 & 0x3F];
      c2 >>= 6;
      *buf++ = digits[c3 & 0x3F];
      c3 >>= 6;
      *buf++ = digits[c4 & 0x3F];
      c4 >>= 6;
    }
    break;
  case 3:
    while (len--) {
      *buf++ = digits[c1 & 0x3F];
      c1 >>= 6;
      *buf++ = digits[c2 & 0x3F];
      c2 >>= 6;
      *buf++ = digits[c3 & 0x3F];
      c3 >>= 6;
    }
    break;
  case 4:
    while (len--) {
      *buf++ = digits[c1 & 0x3F];
      c1 >>= 6;
      *buf++ = digits[c2 & 0x3F];
      c2 >>= 6;
      *buf++ = digits[c3 & 0x3F];
      c3 >>= 6;
      *buf++ = digits[c4 & 0x3F];
      c4 >>= 6;
    }
    break;
  case 5:
    while (len--) {
      *buf++ = digits[c1 & 0x3F];
      c1 >>= 6;
      *buf++ = digits[c2 & 0x3F];
      c2 >>= 6;
      *buf++ = digits[c3 & 0x3F];
      c3 >>= 6;
      *buf++ = digits[c4 & 0x3F];
      c4 >>= 6;
    }
    break;
  case 6:
    while (len--) {
      *buf++ = digits[c1 & 0x3F];
      c1 >>= 6;
      *buf++ = digits[c2 & 0x3F];
      c2 >>= 6;
      *buf++ = digits[c3 & 0x3F];
      c3 >>= 6;
      *buf++ = digits[c4 & 0x3F];
      c4 >>= 6;
    }
    break;
  case 7:
    while (len--) {
      *buf++ = digits[c1 & 0x3F];
      c1 >>= 6;
      *buf++ = digits[c2 & 0x3F];
      c2 >>= 6;
      *buf++ = digits[c3 & 0x3F];
      c3 >>= 6;
      *buf++ = digits[c4 & 0x3F];
      c4 >>= 6;
    }
    break;
  }
}
