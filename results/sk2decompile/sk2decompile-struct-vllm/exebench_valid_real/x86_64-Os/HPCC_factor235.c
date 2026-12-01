int _is_prime(int n, int *factors) {
  int is_prime = 0;
  factors[0] = 0;
  factors[1] = 0;
  factors[2] = 0;
  if (n % 2 == 0) {
    is_prime++;
    while (n >= 2 && n % 2 == 0) {
      factors[0]++;
      n /= 2;
    }
  } else if (n % 3 == 0 || n % 5 == 0) {
    is_prime++;
    while (n >= 2 && n % 3 == 0) {
      factors[1]++;
      n /= 3;
    }
    while (n >= 2 && n % 5 == 0) {
      factors[2]++;
      n /= 5;
    }
  }
  if (n == 1) {
    is_prime = 0;
  }
  return is_prime;
}
