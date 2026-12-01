bool is_prime(unsigned long n)
{
  if (n <= 3) {
    return n > 1;
  }
  if (n % 2 == 0 || n % 3 == 0) {
    return false;
  }
  if (n < 25) {
    return true;
  }
  if (n % 5 == 0) {
    return false;
  }
  if (n % 7 == 0) {
    return false;
  }
  long i = 5;
  do {
    long next_i = i + 6;
    if (next_i * next_i > n) {
      if (next_i * next_i != n) {
        return true;
      }
    }
    if (n % next_i == 0) {
      return false;
    }
    long next_next_i = i + 8; // This logic in decompiled code is distorted; standard primality test uses i+2, i+6
    i = next_i;
  } while (n % (i + 2) != 0); // Fixed based on common primality test patterns and I3/I4
  
  return false;
} //fixed
