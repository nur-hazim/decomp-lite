void _count_colors(int *counts, unsigned char *pixels, unsigned char shift) {
  int i;
  int c;
  for (i = 0; i < 512; i++) {
    c = (pixels[0] >> (shift & 0x1f)) & 3;
    counts[i * 4 + 1 + c * 512]++;
    c = (pixels[1] >> (shift & 0x1f)) & 3;
    counts[i * 4 + 1 + c * 512]++;
    c = (pixels[2] >> (shift & 0x1f)) & 3;
    counts[i * 4 + 1 + c * 512]++;
    c = (pixels[3] >> (shift & 0x1f)) & 3;
    counts[i * 4 + 1 + c * 512]++;
    pixels += 4;
  }
}
