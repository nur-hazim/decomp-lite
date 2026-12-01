ulong get_nth_prime_fibonacci(long n)
{
  ulong prev_fib = 0; // Fibonacci n-2
  ulong curr_fib = 1; // Fibonacci n-1
  ulong next_fib;     // Current Fibonacci number
  long prime_count = 0;  // Count of prime Fibonacci numbers found

  // Handle base case for non-positive input
  if (n < 1) {
    return 1;
  }

  do {
    // Calculate next number in Fibonacci sequence
    next_fib = curr_fib + prev_fib;

    // Check if the current Fibonacci number is prime
    if (next_fib > 1) {
      if (next_fib < 4) {
        // 2 and 3 are prime
        prime_count++;
      } else if ((next_fib & 1) && (next_fib % 3 == 0 || next_fib < 25)) {
        // Simplified primality check for small odd numbers
        prime_count++;
      } else {
        // Trial division primality test for larger numbers
        int is_prime = 1;
        for (long i = 5; i * i <= (long)next_fib; i += 6) {
          if (next_fib % i == 0 || next_fib % (i + 2) == 0) {
            is_prime = 0;
            break;
          }
        }
        if (is_prime) prime_count++;
      }
    }

    // Update Fibonacci sequence state
    prev_fib = curr_fib;
    curr_fib = next_fib;

    // Return the nth prime Fibonacci number once found
    if (n <= prime_count) {
      return next_fib;
    }
  } while (1);
}
