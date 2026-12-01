void _gl_map_color(unsigned char mode, unsigned int color, unsigned int bg,
                   unsigned char *rgb) {
  int r = (color & 0x1f) * 8;
  int g = ((color >> 5) & 0x3f) * 8;
  int b = ((color >> 11) & 0x1f) * 8;
  int br = (bg & 0x1f) * 8;
  int bg1 = ((bg >> 5) & 0x3f) * 8;
  int bg2 = ((bg >> 11) & 0x1f) * 8;
  switch (mode) {
    case 0:
      rgb[0] = (unsigned char)r;
      rgb[1] = (unsigned char)g;
      rgb[2] = (unsigned char)b;
      break;
    case 1:
      rgb[0] = (unsigned char)br;
      rgb[1] = (unsigned char)bg1;
      rgb[2] = (unsigned char)bg2;
      break;
    case 2:
      if (bg >= color) {
        rgb[0] = (unsigned char)((r + br) >> 1);
        rgb[1] = (unsigned char)((g + bg1) >> 1);
        rgb[2] = (unsigned char)((b + bg2) >> 1);
      } else {
        rgb[0] = (unsigned char)((r + (br << 4)) >> 3);
        rgb[1] = (unsigned char)((g + (bg1 << 1)) >> 3);
        rgb[2] = (unsigned char)((b + (bg2 << 4)) >> 3);
      }
      break;
    case 3:
      if (bg >= color) {
        rgb[0] = 0;
        rgb[1] = 0;
        rgb[2] = 0;
      } else {
        rgb[0] = (unsigned char)((r + (br << 4)) >> 3);
        rgb[1] = (unsigned char)((g + (bg1 << 1)) >> 3);
        rgb[2] = (unsigned char)((b + (bg2 << 4)) >> 3);
      }
      break;
  }
}
