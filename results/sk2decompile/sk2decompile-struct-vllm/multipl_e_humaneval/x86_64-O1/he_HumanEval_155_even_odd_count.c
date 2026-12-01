digits _ulong_digits(unsigned long n) {
  digits d;
  long m;
  d.zeros = 1;
  d.nonzeros = 0;
  if (n == 0) return d;
  m = n;
  if (m < 0) m = -m;
  d.zeros = 0;
  d.nonzeros = 0;
  while (m > 0) {
    if (m % 10 == 0)
      d.zeros++;
    else
      d.nonzeros++;
    m /= 10;
  }
  return d;
}
