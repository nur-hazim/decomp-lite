digits_t _digits(unsigned long n) {
  digits_t d;
  unsigned long m;
  d.zeros = 1;
  d.nonzeros = 0;
  if (n > 0) {
    m = n;
    if (m < 0) {
      m = -m;
    }
    d.nonzeros = 0;
    d.zeros = 0;
    while (m >= 10) {
      if (m % 10 == 0) {
        d.zeros++;
      } else {
        d.nonzeros++;
      }
      m /= 10;
    }
  }
  return d;
}
