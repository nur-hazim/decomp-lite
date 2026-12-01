void _count_bits(unsigned int *counts, int *data, unsigned char bit) {
  int i, j;
  int val;
  for (i = 0; i < 512; i++) {
    for (j = 0; j < 4; j++) {
      val = (data[i * 4 + j] >> bit) & 3;
      counts[i * 512 + val + 1]++;
    }
  }
}
