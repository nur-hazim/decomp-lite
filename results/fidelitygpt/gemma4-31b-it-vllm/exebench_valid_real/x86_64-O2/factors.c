unsigned long factorize(unsigned int n, long *factors)
{
  unsigned long count = 0;
  unsigned int temp_n = n;
  int divisor;

  // The complex multiplications are compiler optimizations for division/modulo
  // These blocks check if temp_n is divisible by specific primes and store them
  
  while (temp_n > 0 && temp_n % 53 == 0) {
    factors[count++] = 53; //fixed I1, I4
    temp_n /= 53; //fixed I2
  }
  while (temp_n > 0 && temp_n % 47 == 0) {
    factors[count++] = 47; //fixed I1, I4
    temp_n /= 47; //fixed I2
  }
  while (temp_n > 0 && temp_n % 43 == 0) {
    factors[count++] = 43; //fixed I1, I4
    temp_n /= 43; //fixed I2
  }
  while (temp_n > 0 && temp_n % 41 == 0) {
    factors[count++] = 41; //fixed I1, I4
    temp_n /= 41; //fixed I2
  }
  while (temp_n > 0 && temp_n % 37 == 0) {
    factors[count++] = 37; //fixed I1, I3, I4
    temp_n /= 37;
  }
  while (temp_n > 0 && temp_n % 31 == 0) {
    factors[count++] = 31; //fixed I1, I3, I4
    temp_n /= 31;
  }
  while (temp_n > 0 && temp_n % 29 == 0) {
    factors[count++] = 29; //fixed I1, I3, I4
    temp_n /= 29;
  }
  while (temp_n > 0 && temp_n % 23 == 0) {
    factors[count++] = 23; //fixed I1, I3, I4
    temp_n /= 23;
  }
  while (temp_n > 0 && temp_n % 19 == 0) {
    factors[count++] = 19; //fixed I1, I3, I4
    temp_n /= 19;
  }
  while (temp_n > 0 && temp_n % 17 == 0) {
    factors[count++] = 17; //fixed I1, I2
    temp_n /= 17;
  }
  while (temp_n > 0 && temp_n % 13 == 0) {
    factors[count++] = 13; //fixed I1, I2
    temp_n /= 13;
  }
  while (temp_n > 0 && temp_n % 11 == 0) {
    factors[count++] = 11; //fixed I1, I2
    temp_n /= 11;
  }
  while (temp_n > 0 && temp_n % 8 == 0) {
    factors[count++] = 8; //fixed I1, I4
    temp_n >>= 3;
  }
  while (temp_n > 0 && temp_n % 7 == 0) {
    factors[count++] = 7; //fixed I1, I2, I3, I4
    temp_n /= 7;
  }
  while (temp_n > 0 && temp_n % 5 == 0) {
    factors[count++] = 5; //fixed I1, I3, I4
    temp_n /= 5;
  }
  while (temp_n > 0 && temp_n % 4 == 0) {
    factors[count++] = 4; //fixed I1, I4
    temp_n >>= 2;
  }
  while (temp_n > 0 && temp_n % 3 == 0) {
    factors[count++] = 3; //fixed I1, I3, I4
    temp_n /= 3;
  }
  while (temp_n > 0 && temp_n % 2 == 0) {
    factors[count++] = 2; //fixed I1, I4
    temp_n /= 2;
  }

  if (temp_n > 31) {
    divisor = 11;
    while (temp_n > 1) {
      if (temp_n % divisor == 0) {
        while (temp_n % divisor == 0) {
          factors[count++] = divisor; //fixed I1, I4
          temp_n /= divisor;
        }
      }
      divisor += 2; // Simplified the jump logic (I3)
    }
  }

  return count; //fixed I5
}
