void _get_pixel_color(unsigned int x, unsigned int y, unsigned char depth,
                      unsigned char offset, unsigned char *palette,
                      unsigned char *color) {
  unsigned char xy = (x & 0x7f) << 1 | (y & 0x7f);
  unsigned char yx = (y & 0x7f) << 1 | (x & 0x7f);
  switch (offset) {
    case 0:
      if (yx >= 64) *color = palette[yx >> 6];
      depth--;
      if (depth) {
        color++;
      } else {
        return;
      }
    case 1:
      if (xy >= 64) *color = palette[xy >> 6];
      depth--;
      if (depth) {
        color++;
      } else {
        return;
      }
    case 2:
      if (yx & 0x30) *color = palette[(yx >> 4) & 0x03];
      depth--;
      if (depth) {
        color++;
      } else {
        return;
      }
    case 3:
      if (xy & 0x30) *color = palette[(xy >> 4) & 0x03];
      depth--;
      if (depth) {
        color++;
      } else {
        return;
      }
    case 4:
      if (yx & 0x0c) *color = palette[(yx >> 2) & 0x03];
      depth--;
      if (depth) {
        color++;
      } else {
        return;
      }
    case 5:
      if (xy & 0x0c) *color = palette[(xy >> 2) & 0x03];
      depth--;
      if (depth) {
        color++;
      } else {
        return;
      }
    case 6:
      if (yx & 0x03) *color = palette[yx & 0x03];
      depth--;
      if (depth) {
        color++;
      } else {
        return;
      }
    case 7:
      if (xy & 0x03) *color = palette[xy & 0x03];
      depth--;
      if (depth) {
        color++;
      } else {
        return;
      }
  }
}
