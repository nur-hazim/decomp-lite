int check_prime_factors(unsigned int n, int *factors_count)
{
  int result;
  unsigned int temp_n;

  factors_count[0] = 0;
  factors_count[1] = 0;
  factors_count[2] = 0;

  if (((n & 1) == 0) || (n % 3 == 0) || (n % 5 == 0)) {
    temp_n = n;
    if (n < 2) {
      result = 1;
    }
    else {
      while (temp_n > 1 && (temp_n & 1) == 0) {
        factors_count[0]++;
        temp_n >>= 1;
      }
      while (temp_n > 1 && (temp_n % 3 == 0)) {
        factors_count[1]++;
        temp_n /= 3;
      }
      while (temp_n > 1 && (temp_n % 5 == 0)) {
        factors_count[2]++;
        temp_n /= 5;
      }
      result = (temp_n == 1) ? 0 : 1;
    }
  }
  else {
    result = 1;
  }
  return result;
} //fixed
