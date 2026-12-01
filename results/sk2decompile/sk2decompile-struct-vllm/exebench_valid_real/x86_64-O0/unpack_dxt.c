void _gl_map_color(unsigned char mode, unsigned short c1, unsigned short c2,
                   unsigned char *rgb) {
  unsigned short r1 = (c1 & 0x1f) << 3;
  unsigned short g1 = ((c1 >> 5) & 0x3f) << 2;
  unsigned short b1 = ((c1 >> 11) & 0x1f) << 3;
  unsigned short r2 = (c2 & 0x1f) << 3;
  unsigned short g2 = ((c2 >> 5) & 0x3f) << 2;
  unsigned short b2 = ((c2 >> 11) & 0x1f) << 3;
  switch (mode) {
    case 0:
      rgb[0] = (unsigned char)r1;
      rgb[1] = (unsigned char)g1;
      rgb[2] = (unsigned char)b1;
      break;
    case 1:
      rgb[0] = (unsigned char)r2;
      rgb[1] = (unsigned char)g2;
      rgb[2] = (unsigned char)b2;
      break;
    case 2:
      if (c2 >= c1) {
        rgb[0] = (unsigned char)((r1 + r2) / 2);
        rgb[1] = (unsigned char)((g1 + g2) / 2);
        rgb[2] = (unsigned char)((b1 + b2) / 2);
      } else {
        rgb[0] = (unsigned char)((r1 + r2 * 2) / 3);
        rgb[1] = (unsigned char)((g1 + g2 * 2) / 3);
        rgb[2] = (unsigned char)((b1 + b2 * 2) / 3);
      }
      break;
    case 3:
      if (c2 >= c1) {
        rgb[0] = rgb[1] = rgb[2] = 0;
      } else {
        rgb[0] = (unsigned char)((r1 + r2 * 2) / 3);
        rgb[1] = (unsigned char)((g1 + g2 * 2) / 3);
        rgb[2] = (unsigned char)((b1 + b2 * 2) / 3);
      }
      break;
  }
}
