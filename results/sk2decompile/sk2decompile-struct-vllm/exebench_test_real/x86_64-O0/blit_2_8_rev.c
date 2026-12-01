void _decode_bits(unsigned char a, unsigned char b, unsigned char n,
                  unsigned char pos, unsigned char *table,
                  unsigned char *output) {
  unsigned char a1 = (a & 0xAA) | (b >> 1 & 0x55);
  unsigned char b1 = (a << 1 & 0xAA) | (b & 0x55);
  unsigned char *out = output;
  unsigned char n1 = n;
  switch (pos) {
    case 0:
      if (b1 & 0x03) *out = table[b1 & 0x03];
      out++;
      n1--;
      if (!n1) return;
    case 1:
      if (a1 & 0x03) *out = table[a1 & 0x03];
      out++;
      n1--;
      if (!n1) return;
    case 2:
      if (b1 & 0x0C) *out = table[(b1 >> 2) & 0x03];
      out++;
      n1--;
      if (!n1) return;
    case 3:
      if (a1 & 0x0C) *out = table[(a1 >> 2) & 0x03];
      out++;
      n1--;
      if (!n1) return;
    case 4:
      if (b1 & 0x30) *out = table[(b1 >> 4) & 0x03];
      out++;
      n1--;
      if (!n1) return;
    case 5:
      if (a1 & 0x30) *out = table[(a1 >> 4) & 0x03];
      out++;
      n1--;
      if (!n1) return;
    case 6:
      if (b1 & 0xC0) *out = table[(b1 >> 6)];
      out++;
      n1--;
      if (!n1) return;
    case 7:
      if (a1 & 0xC0) *out = table[(a1 >> 6)];
      out++;
      n1--;
      if (!n1) return;
  }
}
