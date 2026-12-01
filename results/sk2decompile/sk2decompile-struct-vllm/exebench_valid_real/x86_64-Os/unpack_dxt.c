void _f_get_color(unsigned char mode, unsigned short fg, unsigned short bg,
                  unsigned char *rgb) {
  int r = (fg & 0x1f) * 8;
  int g = ((fg >> 5) & 0x1f) * 8;
  int b = (bg & 0x1f) * 8;
  int a = ((bg >> 5) & 0x1f) * 8;
  switch (mode) {
    case 0:
      rgb[0] = (char)r;
      rgb[1] = (char)g;
      break;
    case 1:
      rgb[0] = (char)b;
      rgb[1] = (char)a;
      rgb[1] &= 0xf8;
      break;
    case 2:
      if (fg > bg) {
        rgb[0] = (char)((r + b) / 3);
        rgb[1] = (char)((g + a) / 3);
        rgb[1] = (char)((g + a) / 3);
      } else {
        rgb[0] = (char)((r + b) / 3);
        rgb[1] = (char)((g + a) / 3);
        rgb[1] = (char)((g + a + g) / 2);
      }
      break;
    case 3:
      if (fg > bg) {
        rgb[0] = (char)((r + (b << 4)) / 3);
        rgb[1] = (char)((g + (a << 1)) / 3);
        rgb[1] = (char)((g + a + g) / 3);
      } else {
        rgb[0] = 0;
        rgb[1] = 0;
      }
      break;
  }
}
