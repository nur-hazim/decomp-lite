void _rgb_to_yuv(unsigned char **rgb, unsigned char **yuv) {
  yuv[0] = rgb[0];
  yuv[1] = rgb[1];
  yuv[2] = rgb[2];
  return;
}
