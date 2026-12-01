void _copy_string(int *dest, int *src, unsigned long size) {
  int i;
  for (i = 0; i < size - 1; i++) {
    if (src[i] == 0) {
      break;
    }
    dest[i] = src[i];
  }
  dest[i] = 0;
  while (src[i] != 0) {
    i++;
  }
}
