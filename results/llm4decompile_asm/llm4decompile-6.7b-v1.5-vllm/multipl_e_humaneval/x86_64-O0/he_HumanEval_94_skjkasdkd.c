int sub_10f9(array_number_t a) {
  long i;
  long min = -1;
  for (i = 0; i < a.length; i++) {
    long n = a.data[i];
    bool is_prime = true;
    if (n <= 1) {
      continue;
    }
    if (n == 2 || n == 3) {
      is_prime = true;
    } else if (n % 2 == 0) {
      is_prime = false;
    } else {
      long j;
      for (j = 5; j * j <= n; j += 6) {
        if (n % j == 0 || n % (j + 2) == 0) {
          is_prime = false;
          break;
        }
      }
    }
    if (is_prime) {
      if (min == -1 || n > min) {
        min = n;
      }
    }
  }
  if (min == -1) {
    return 0;
  }
  long sum = 0;
  long m = min;
  while (m > 0) {
    sum += m % 10;
    m /= 10;
  }
  return sum;
}
