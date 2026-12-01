void _get_pixel_color(unsigned int x, unsigned int y, unsigned char depth,
                      unsigned char offset, unsigned char *palette,
                      unsigned char *color) {
  unsigned char c1, c2;
  c1 = (x & 0xF0) | (y >> 1 & 0x0F);
  c2 = (x << 1 & 0xF0) | (y & 0x0F);
  switch (offset) {
    case 0:
      if (c1 >= 64) *color = palette[c1 >> 6];
      depth--;
      if (depth) {
        color++;
      } else {
        return;
      }
    case 1:
      if (c2 >= 64) *color = palette[c2 >> 6];
      depth--;
      if (depth) {
        color++;
      } else {
        return;
      }
    case 2:
      if (c1 & 0x30) *color = palette[(c1 >> 4) & 0x03];
      depth--;
      if (depth) {
        color++;
      } else {
        return;
      }
    case 3:
      if (c2 & 0x30) *color = palette[(c2 >> 4) & 0x03];
      depth--;
      if (depth) {
        color++;
      } else {
        return;
      }
    case 4:
      if (c1 & 0x0C) *color = palette[(c1 >> 2) & 0x03];
      depth--;
      if (depth) {
        color++;
      } else {
        return;
      }
    case 5:
      if (c2 & 0x0C) *color = palette[(c2 >> 2) & 0x03];
      depth--;
      if (depth) {
        color++;
      } else {
        return;
      }
    case 6:
      if (c1 & 0x03) *color = palette[c1 & 0x03];
      depth--;
      if (depth) {
        color++;
      } else {
        return;
      }
    case 7:
      if (c2 & 0x03) *color = palette[c2 & 0x03];
      depth--;
      if (depth) {
        color++;
      } else {
        return;
      }
  }
}
