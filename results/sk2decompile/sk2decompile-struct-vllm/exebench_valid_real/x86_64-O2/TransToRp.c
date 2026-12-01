void _unpack_rgba_to_rgb(unsigned char **rgba, unsigned char **rgb,
                         unsigned char **a) {
  int i;
  for (i = 0; i < 3; i++) {
    rgb[i * 3 + 0] = rgba[i * 4 + 0];
    rgb[i * 3 + 1] = rgba[i * 4 + 1];
    rgb[i * 3 + 2] = rgba[i * 4 + 2];
  }
  a[0] = rgba[3 * 4 + 0];
  a[1] = rgba[3 * 4 + 1];
  a[2] = rgba[3 * 4 + 2];
}
