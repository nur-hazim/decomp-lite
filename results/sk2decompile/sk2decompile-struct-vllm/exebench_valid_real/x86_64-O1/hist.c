void _count_4(int *count, unsigned char *data, unsigned char shift) {
  int i, j, k;
  for (i = 0; i < 512; i++) {
    for (j = 0; j < 4; j++) {
      k = (data[j] >> shift) & 3;
      count[i * 512 + i + 1 + k * 512]++;
    }
  }
}
