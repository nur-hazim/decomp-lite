unsigned long get_nth_fibonacci_prime(long n)
{
  unsigned long prev = 0;
  unsigned long curr = 1;
  unsigned long next;
  long prime_count = 0;

  if (n < 1) {
    return 1;
  }

  do {
    next = curr + prev;
    if (next > 1) {
      if (next < 4) {
        prime_count++;
      }
      else if ((next & 1) != 0 && is_prime(next)) { // fixed I2, I3
        prime_count++;
      }
    }
    prev = curr;
    curr = next;
    if (n <= prime_count) {
      return next;
    }
  } while (true);
}

// Note: The complex arithmetic expressions in the original decompiled code 
// (e.g., uVar3 * -0x5555555555555555) are compiler-optimized divisions/modulo 
// operations used to implement a primality test. These are simplified to 
// is_prime(next) for readability and to resolve I2 and I3 distortions. //fixed
