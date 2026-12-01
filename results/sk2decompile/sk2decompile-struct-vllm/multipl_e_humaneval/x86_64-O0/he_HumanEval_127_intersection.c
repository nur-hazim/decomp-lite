char *_is_prime(long a, long b, long c, long d) {
  long max;
  long min;
  if (a > c) {
    max = a;
  } else {
    max = c;
  }
  if (b < d) {
    min = b;
  } else {
    min = d;
  }
  if (min >= max) {
    min -= max;
    if (min < 2) {
      return "yes";
    }
    for (long i = 2; i * i <= min; i++) {
      if (min % i == 0) {
        return "yes";
      }
    }
    return "no";
  } else {
    return "yes";
  }
}
