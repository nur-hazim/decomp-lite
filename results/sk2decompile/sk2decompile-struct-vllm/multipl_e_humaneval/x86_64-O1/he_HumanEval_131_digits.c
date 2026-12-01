long _prod_odd_digits(long n) {
  long prod = 0;
  int flag = 0;
  if (n > 0) {
    flag = 0;
    prod = 1;
    do {
      if (n % 2 != 0) {
        prod *= n % 10;
        flag = 1;
      }
      n /= 10;
    } while (n > 0);
    if (flag == 0) {
      prod = 0;
    }
  }
  return prod;
}
