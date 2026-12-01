void _count_pixels(unsigned int *counts, unsigned int *pixels,
                   unsigned char shift) {
  int i, j;
  int *p;
  int *q;
  int c;
  p = pixels + 4;
  for (i = 0; i < 512; i++) {
    q = p - 1;
    for (j = 0; j < 4; j++) {
      c = (*q >> shift) & 3;
      counts[i * 4 + c + 1]++;
      q++;
    }
    p += 4;
  }
}
