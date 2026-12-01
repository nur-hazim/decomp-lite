int _get_next_int_4(int *dest, char *src, int src_len) {
  int i, j, k;
  for (i = 0; i < 4; i++) {
    dest[i] = -1;
  }
  i = 4;
  j = -1;
  k = 0;
  while (k < 4) {
    j++;
    if (j >= src_len) {
      dest[i] = -1;
      i++;
      k++;
      j = src_len;
    } else {
      if (src[j] != ' ') {
        dest[i] = src[j];
        i++;
        k++;
      }
    }
  }
  return j;
}
