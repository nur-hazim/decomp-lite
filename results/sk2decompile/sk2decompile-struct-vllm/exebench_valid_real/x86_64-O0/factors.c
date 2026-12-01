int _factor(int n, int *factors) {
  int i = 0;
  int m = n;
  int k;
  while (m % 53 == 0) {
    m /= 53;
    factors[i] = 53;
    i++;
  }
  while (m % 47 == 0) {
    m /= 47;
    factors[i] = 47;
    i++;
  }
  while (m % 43 == 0) {
    m /= 43;
    factors[i] = 43;
    i++;
  }
  while (m % 41 == 0) {
    m /= 41;
    factors[i] = 41;
    i++;
  }
  while (m % 37 == 0) {
    m /= 37;
    factors[i] = 37;
    i++;
  }
  while (m % 31 == 0) {
    m /= 31;
    factors[i] = 31;
    i++;
  }
  while (m % 29 == 0) {
    m /= 29;
    factors[i] = 29;
    i++;
  }
  while (m % 23 == 0) {
    m /= 23;
    factors[i] = 23;
    i++;
  }
  while (m % 19 == 0) {
    m /= 19;
    factors[i] = 19;
    i++;
  }
  while (m % 17 == 0) {
    m /= 17;
    factors[i] = 17;
    i++;
  }
  while (m % 13 == 0) {
    m /= 13;
    factors[i] = 13;
    i++;
  }
  while (m % 11 == 0) {
    m /= 11;
    factors[i] = 11;
    i++;
  }
  while (m % 8 == 0) {
    m /= 8;
    if (m < 0) m += 7;
    factors[i] = 8;
    i++;
  }
  while (m % 7 == 0) {
    m /= 7;
    factors[i] = 7;
    i++;
  }
  while (m % 5 == 0) {
    m /= 5;
    factors[i] = 5;
    i++;
  }
  while (m % 4 == 0) {
    m /= 4;
    if (m < 0) m += 3;
    factors[i] = 4;
    i++;
  }
  while (m % 3 == 0) {
    m /= 3;
    factors[i] = 3;
    i++;
  }
  while (m % 2 == 0) {
    m /= 2;
    factors[i] = 2;
    i++;
  }
  if (m >= 32) {
    k = 2;
    while (m > 1) {
      int p = k * 6 - 1;
      int q = k * 6 + 1;
      while (m % p == 0) {
        factors[i] = p;
        i++;
        m /= p;
      }
      while (m % q == 0) {
        factors[i] = q;
        i++;
        m /= q;
      }
      k++;
    }
  }
  return i;
}
