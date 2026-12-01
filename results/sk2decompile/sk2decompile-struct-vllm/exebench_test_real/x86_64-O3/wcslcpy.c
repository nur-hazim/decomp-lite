int _strcpy(int *dest, int *src, unsigned long size) {
  int len = 0;
  int *src_ptr = src;
  int *dest_ptr = dest;
  for (int i = 0; i < size - 1; i++) {
    if (*src_ptr == 0) {
      break;
    }
    *dest_ptr = *src_ptr;
    src_ptr++;
    dest_ptr++;
    len++;
  }
  *dest_ptr = 0;
  src_ptr = src + len;
  while (*src_ptr != 0) {
    len++;
    src_ptr++;
  }
  return len;
}
