void _get_color(unsigned char mode, unsigned short color1, unsigned short color2,
                signed char *rgb) {
  int r1 = (color1 & 0x1f) * 8;
  int g1 = (color1 >> 5) * 8;
  int b1 = (color1 >> 11) * 8;
  int r2 = (color2 & 0x1f) * 8;
  int g2 = (color2 >> 5) * 8;
  int b2 = (color2 >> 11) * 8;
  switch (mode) {
    case 0:
      rgb[0] = (signed char)r1;
      rgb[1] = (signed char)g1;
      rgb[2] = (signed char)b1;
      break;
    case 1:
      rgb[0] = (signed char)r2;
      rgb[1] = (signed char)g2;
      rgb[2] = (signed char)b2;
      break;
    case 2:
      if (color2 >= color1) {
        rgb[0] = (signed char)((r1 + r2) / 3);
        rgb[1] = (signed char)((g1 + g2) / 3);
        rgb[2] = (signed char)((b1 + b2) / 3);
      } else {
        rgb[0] = (signed char)((r1 + r2 * 2) / 3);
        rgb[1] = (signed char)((g1 + g2 * 2) / 3);
        rgb[2] = (signed char)((b1 + b2 * 2) / 3);
      }
      break;
    case 3:
      if (color2 >= color1) {
        rgb[0] = 0;
        rgb[1] = 0;
      } else {
        rgb[0] = (signed char)((r1 + r2 * 2) / 3);
        rgb[1] = (signed char)((g1 + g2 * 2) / 3);
        rgb[2] = (signed char)((b1 + b2 * 2) / 3);
      }
      break;
  }
}
