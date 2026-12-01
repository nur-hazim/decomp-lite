void _count_pixels(unsigned int *histogram, unsigned char *image,
                   unsigned char shift) {
  int i, j;
  int color;
  for (i = 0; i < 512; i++) {
    for (j = 0; j < 4; j++) {
      color = (image[j * 4 + i] >> shift) & 3;
      histogram[color * 512 + i + 1]++;
    }
  }
}
