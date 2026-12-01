int _get_prime_factors(int n, int *factors) {
  int temp;
  int count;
  factors[2] = 0;
  factors[0] = 0;
  factors[1] = 0;
  count = 1;
  temp = n;
  while (temp % 2 == 0) {
    factors[0] = count;
    count++;
    temp /= 2;
  }
  count = 1;
  temp = n;
  while (temp % 3 == 0) {
    factors[1] = count;
    count++;
    temp /= 3;
  }
  count = 1;
  temp = n;
  while (temp % 5 == 0) {
    factors[2] = count;
    count++;
    temp /= 5;
  }
  if (temp == 1) {
    return 0;
  } else {
    return 1;
  }
}
