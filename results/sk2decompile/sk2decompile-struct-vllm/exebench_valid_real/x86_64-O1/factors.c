int _factor(int n, int *factors) {
  int i = 0;
  int j;
  while (n % 53 == 0) {
    factors[i++] = 53;
    n /= 53;
  }
  while (n % 47 == 0) {
    factors[i++] = 47;
    n /= 47;
  }
  while (n % 43 == 0) {
    factors[i++] = 43;
    n /= 43;
  }
  while (n % 41 == 0) {
    factors[i++] = 41;
    n /= 41;
  }
  while (n % 37 == 0) {
    factors[i++] = 37;
    n /= 37;
  }
  while (n % 31 == 0) {
    factors[i++] = 31;
    n /= 31;
  }
  while (n % 29 == 0) {
    factors[i++] = 29;
    n /= 29;
  }
  while (n % 23 == 0) {
    factors[i++] = 23;
    n /= 23;
  }
  while (n % 19 == 0) {
    factors[i++] = 19;
    n /= 19;
  }
  while (n % 17 == 0) {
    factors[i++] = 17;
    n /= 17;
  }
  while (n % 13 == 0) {
    factors[i++] = 13;
    n /= 13;
  }
  while (n % 11 == 0) {
    factors[i++] = 11;
    n /= 11;
  }
  while (n % 8 == 0) {
    factors[i++] = 8;
    n /= 8;
  }
  while (n % 7 == 0) {
    factors[i++] = 7;
    n /= 7;
  }
  while (n % 5 == 0) {
    factors[i++] = 5;
    n /= 5;
  }
  while (n % 4 == 0) {
    factors[i++] = 4;
    n /= 4;
  }
  while (n % 3 == 0) {
    factors[i++] = 3;
    n /= 3;
  }
  while (n % 2 == 0) {
    factors[i++] = 2;
    n /= 2;
  }
  for (j = 11; n > 1; j += 6) {
    while (n % j == 0) {
      factors[i++] = j;
      n /= j;
    }
    j += 2;
    while (n % j == 0) {
      factors[i++] = j;
      n /= j;
    }
  }
  return i;
}
