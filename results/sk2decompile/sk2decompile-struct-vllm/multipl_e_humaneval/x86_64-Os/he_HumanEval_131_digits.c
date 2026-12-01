long oddDigitsProduct(long n) {
  long product = 0;
  int flag = 0;
  long digit;
  if (n != 0) {
    flag = 1;
    product = 1;
    while (n > 0) {
      digit = n % 10;
      if (digit % 2 != 0) {
        product *= digit;
        flag = 1;
      }
      n /= 10;
    }
    if (flag == 0) {
      product = 0;
    }
  }
  return product;
}
