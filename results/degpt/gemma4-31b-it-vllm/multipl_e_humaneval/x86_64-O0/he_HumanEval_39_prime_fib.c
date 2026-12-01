ulong get_nth_prime_fibonacci(long target_prime_count)
{
  ulong fib_current = 1; // Current Fibonacci number
  ulong fib_prev = 0;     // Previous Fibonacci number
  ulong prime_found_count = 0;    // Count of prime Fibonacci numbers found

  do {
    // Return the current Fibonacci number once the target count of primes is reached
    if (target_prime_count <= (long)prime_found_count) {
      return fib_current;
    }

    // Calculate the next number in the Fibonacci sequence
    ulong fib_next = fib_current + fib_prev;
    fib_prev = fib_current;
    bool is_fib_prime = true;

    // Primality test for the newly calculated Fibonacci number
    if (fib_next < 2) {
      is_fib_prime = false;
    } else if (fib_next == 2 || fib_next == 3) {
      is_fib_prime = true;
    } else if ((fib_next & 1) == 0 || fib_next % 3 == 0) {
      is_fib_prime = false;
    } else {
      // Optimized trial division (6k +/- 1 rule)
      for (ulong divisor = 5; divisor * divisor <= fib_next; divisor += 6) {
        if (fib_next % divisor == 0 || fib_next % (divisor + 2) == 0) {
          is_fib_prime = false;
          break;
        }
      }
    }

    fib_current = fib_next;
    // Increment the prime counter if the current Fibonacci number is prime
    if (is_fib_prime) {
      prime_found_count++;
    }
  } while (true);
}
