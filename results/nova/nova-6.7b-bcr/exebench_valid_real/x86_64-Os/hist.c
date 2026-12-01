static void func0(const uint16_t* const src,
                               const uint8_t* const filter,
                               int filter_index,
                               uint8_t* const dst) {
  int i, j;
  for (i = 0; i < 64; ++i) {
    const int filter_val = (filter[i * 4 + filter_index] >> 2) & 3;
    for (j = 0; j < 4; ++j) {
      dst[i * 4 + j] += filter_val * (1 << (j + 9));
    }
  }
}
