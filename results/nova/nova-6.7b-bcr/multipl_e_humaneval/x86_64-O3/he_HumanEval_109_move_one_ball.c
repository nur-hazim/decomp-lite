static int func0(const uint8_t* const array, size_t size) {
  int nb_increasing = 0;
  size_t i = 0;
  while (i < size) {
    const int j = i + 1;
    if (array[i] > array[i % size]) {
      ++nb_increasing;
    }
    i = j;
  }
  return nb_increasing <= 1;
}
