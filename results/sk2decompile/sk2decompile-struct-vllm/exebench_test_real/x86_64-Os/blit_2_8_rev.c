void _lcd_write_byte(unsigned int x, unsigned int y, unsigned char n,
                     unsigned char byte, unsigned char *font,
                     unsigned char *lcd) {
  unsigned char x1 = (x << 1) & 0xfe;
  unsigned char x2 = x & 0xfe;
  unsigned char y1 = (y << 1) & 0xfe;
  unsigned char y2 = y & 0xfe;
  switch (byte) {
    case 0:
      if (x1 & 0x03) *lcd = font[x1 & 0x03];
      n--;
      if (n) {
        lcd++;
      } else {
        return;
      }
    case 1:
      if (x2 & 0x03) *lcd = font[x2 & 0x03];
      n--;
      if (n) {
        lcd++;
      } else {
        return;
      }
    case 2:
      if (x1 & 0x0c) *lcd = font[(x1 & 0x0c) >> 2];
      n--;
      if (n) {
        lcd++;
      } else {
        return;
      }
    case 3:
      if (x2 & 0x0c) *lcd = font[(x2 & 0x0c) >> 2];
      n--;
      if (n) {
        lcd++;
      } else {
        return;
      }
    case 4:
      if (x1 & 0x30) *lcd = font[(x1 & 0x30) >> 4];
      n--;
      if (n) {
        lcd++;
      } else {
        return;
      }
    case 5:
      if (x2 & 0x30) *lcd = font[(x2 & 0x30) >> 4];
      n--;
      if (n) {
        lcd++;
      } else {
        return;
      }
    case 6:
      if (x1 & 0xc0) *lcd = font[(x1 & 0xc0) >> 6];
      n--;
      if (n) {
        lcd++;
      } else {
        return;
      }
    case 7:
      if (x2 & 0xc0) *lcd = font[(x2 & 0xc0) >> 6];
      n--;
      if (n) {
        lcd++;
      } else {
        return;
      }
  }
}
