 void sub_10f9(long *a, long *b, long *c) {
  long i;
  long t[16];
  for (i = 0; i < 16; i++) {
    t[i] = b[0] * c[i];
  }
  for (i = 1; i < 16; i++) {
    long carry = 0;
    long j;
    for (j = 0; j < 16; j++) {
      long x = b[i] * c[j] + carry + t[j];
      t[j] = x;
      carry = x >> 32;
    }
    t[i] += carry;
  }
  for (i = 0; i < 16; i++) {
    a[i] = t[i];
  }
}
