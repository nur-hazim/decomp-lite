long _fib(long n) {
  long a = 1;
  long b = 0;
  long count = 0;
  long i = 1;
  long c;
  while (count < n) {
    c = a + b;
    if (c > 1) {
      if (c == 2 || c == 3) {
        count++;
      } else if (c % 2 == 0 || c % 3 == 0) {
      } else if (c < 25) {
        count++;
      } else {
        long x = 5;
        long is_prime = 0;
        while (is_prime == 0) {
          long x2 = x * x - c;
          if (x2 == 0 || x2 > c) {
            is_prime = 1;
          } else {
            x += 2;
            long x3 = x * x - c;
            if (x3 == 0 || x3 > c) {
              is_prime = 1;
            } else {
              x += 4;
            }
          }
        }
        if (is_prime == 0) {
          count++;
        }
      }
    }
    b = a;
    a = c;
    i++;
  }
  return c;
}
