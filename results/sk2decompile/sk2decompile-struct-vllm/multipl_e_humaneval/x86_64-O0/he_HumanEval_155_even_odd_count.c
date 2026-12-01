pair_t _count_even_odd_digits(unsigned long n) {
  pair_t result;
  unsigned long m;
  result.first = 0;
  result.second = 0;
  if (n == 0) {
    result.first = 1;
    result.second = 0;
  } else {
    m = n;
    if ((long)m < 0) {
      m = -m;
    }
    while (m != 0) {
      if ((m % 10) % 2 != 0) {
        result.second++;
      } else {
        result.first++;
      }
      m /= 10;
    }
  }
  return result;
}
