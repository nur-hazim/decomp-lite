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
      // Removed redundant assignments to auVar1 as they were semantic distortions // fixed I1, I4
    } while (n % i != 0); // fixed I6
  }
  
  return (n > 1) ? fallback_val : fallback_val; // fixed I3, I5
}
