const char *_check_if_can_be_merged(unsigned long *a, unsigned long a_len,
                                    unsigned long *b, unsigned long b_len) {
  unsigned long a_odd_count = 0;
  unsigned long i;
  for (i = 0; i < a_len; i++) {
    if (a[i] & 1) {
      a_odd_count++;
    }
  }
  unsigned long b_even_count = 0;
  unsigned long j;
  for (j = 0; j < b_len; j++) {
    if (!(b[j] & 1)) {
      b_even_count++;
    }
  }
  return (b_even_count >= a_odd_count) ? "yes" : "no";
}
