static bool _is_sorted(long* array, unsigned long size) {
  int count = 0;
  unsigned long i;
  for (i = 0; i < size; i++) {
    if (array[(i + 1) % size] < array[i]) {
      count++;
    }
  }
  return count < 2;
}
