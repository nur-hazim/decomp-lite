unsigned char _get_sorted_status(long *array, unsigned long size) {
  unsigned int count = 0;
  unsigned int sorted = 0;
  unsigned int i;
  for (i = 0; i < size; i++) {
    if (array[(i + 1) % size] < array[i]) {
      count++;
    }
  }
  if (count > 1) {
    sorted = 1;
  }
  return (unsigned char)((sorted << 8) | (count / size));
}
