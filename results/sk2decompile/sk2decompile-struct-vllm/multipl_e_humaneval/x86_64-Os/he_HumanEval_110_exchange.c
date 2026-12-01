unsigned char *_compare_and_return(unsigned long *a, unsigned long a_len,
                                   unsigned long *b, unsigned long b_len) {
  unsigned long a_ones = 0;
  unsigned long b_zeros = 0;
  unsigned long i;
  for (i = 0; i < a_len; i++) {
    if (a[i] & 0x01) {
      a_ones++;
    }
  }
  for (i = 0; i < b_len; i++) {
    if (!(b[i] & 0x01)) {
      b_zeros++;
    }
  }
  if (a_ones > b_zeros) {
    return "1";
  } else {
    return "0";
  }
}
