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
      else if ((next & 1) != 0 && (next % 3 != 0)) { // fixed I2
        if (next < 25) { // fixed I3
          prime_count++;
        }
        else if ((next % 5 != 0) && (next % 7 != 0)) { // fixed I2
          long divisor = 5;
          while (1) {
            divisor += 6;
            if (divisor * divisor > next) { // fixed I3
              prime_count++;
              break;
            }
            if (next % divisor == 0 || next % (divisor + 2) == 0) { // fixed I3
              break;
            }
          }
        }
      }
    }
    prev = curr;
    curr = next;
    if (n <= prime_count) {
      return next;
    }
  } while (true);
} //fixed
