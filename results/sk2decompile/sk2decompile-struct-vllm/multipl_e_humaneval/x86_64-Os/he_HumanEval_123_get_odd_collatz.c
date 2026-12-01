collatz_t _collatz(unsigned long n) {
  unsigned long *seq;
  unsigned long len = 0;
  unsigned long cap = 16;
  unsigned long i, j;
  unsigned long key;
  collatz_t ret;
  seq = malloc(cap * sizeof(unsigned long));
  while (n != 1) {
    if (n % 2 == 0) {
      n /= 2;
    } else {
      if (len == cap) {
        cap *= 2;
        seq = realloc(seq, cap * sizeof(unsigned long));
      }
      seq[len] = n;
      len++;
      n = n * 3 + 1;
    }
  }
  if (len == cap) {
    cap++;
    seq = realloc(seq, cap * sizeof(unsigned long));
  }
  seq[len] = 1;
  len++;
  for (i = 1; i < len; i++) {
    key = seq[i];
    j = i - 1;
    while (j >= 0 && seq[j] > key) {
      seq[j + 1] = seq[j];
      j--;
    }
    seq[j + 1] = key;
  }
  ret.len = len;
  ret.seq = seq;
  return ret;
}
