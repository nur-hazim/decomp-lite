long check_prime_or_property(long n, long default_val, long fallback_val)
{
  long i;
  
  if (n > 3 && (n & 1) != 0) { // fixed I3
    i = 2;
    do {
      i = i + 1;
      if (i * i >= n) {
        return default_val;
      }
      if (n % i == 0) { // fixed I1, I6
        break;
      }
    } while (1); // fixed I3, I6
  }
  return fallback_val; // fixed I5
} //fixed
