long _prod_digits(long n) {
  long prod = 0;
  int flag = 0;
  if (n > 0) {
    flag = 0;
    prod = 1;
    while (n >= 10) {
      if (n % 10 != 0) {
        prod *= n % 10;
        flag = 1;
      }
      n /= 10;
    }
    if (!flag) {
      prod = 0;
    }
  }
  return prod;
}
