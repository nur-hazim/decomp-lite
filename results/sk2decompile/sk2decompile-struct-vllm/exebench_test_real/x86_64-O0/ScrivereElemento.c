static void _set_color(unsigned int color, unsigned int *pixels, int x, int y) {
  int index;
  float *f;
  f = (float *)pixels;
  index = (int)(f[1] * x + y);
  *(unsigned int *)(pixels + index) = color;
}
