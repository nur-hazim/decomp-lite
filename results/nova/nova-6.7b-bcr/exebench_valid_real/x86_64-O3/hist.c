void func0(uint8_t* histo, const uint8_t* src, int src_size) {
  int i;
  for (i = 0; i < 512; ++i) {
    int j;
    for (j = 0; j < 4; ++j) {
      int c = (src[i * 4 + j] >> 2) & 3;
      histo[i * 9 + c * 9 + 1]++;
    }
  }
}
