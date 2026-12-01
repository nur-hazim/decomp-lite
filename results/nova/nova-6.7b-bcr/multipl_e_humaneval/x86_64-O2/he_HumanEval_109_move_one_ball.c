static int func0(const uint8_t* const array, size_t size) {
  int i;
  int n = 0;
  for (i = 0; i < size; ++i) {
    if (array[i] > array[(i + 1U) % size]) {
      ++n;
    }
  }
  return n <= 1;
}
