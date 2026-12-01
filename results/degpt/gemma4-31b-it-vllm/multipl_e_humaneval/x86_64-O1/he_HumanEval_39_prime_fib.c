ulong get_nth_prime_fibonacci(long target_count)
{
  ulong prev_fib = 0; // Previous Fibonacci number (F_{n-2})
  ulong curr_fib = 1; // Current Fibonacci number (F_{n-1})
  ulong next_fib;     // Next Fibonacci number (F_n)
  long prime_count = 0;  // Counter for prime Fibonacci numbers found

  // Base case: if requested count is less than 1, return first Fibonacci number
  if (target_count < 1) {
    return 1;
  }

  do {
    // Calculate next number in Fibonacci sequence
    next_fib = curr_fib + prev_fib;

    // Primality test for the current Fibonacci number
    if (next_fib > 1) {
      if (next_fib < 4) {
        prime_count++; // 2 and 3 are prime
      } else if ((next_fib & 1) && (next_fib % 3 != 0)) {
        // Check odd numbers not divisible by 3
        if (next_fib < 25) {
          prime_count++; // Primes between 4 and 25 (5, 7, 11, 13, 17, 19, 23)
        } else if (next_fib % 5 != 0 && next_fib % 7 != 0) {
          // Trial division for larger numbers
          long divisor = 5;
          long next_divisor;
          do {
            next_divisor = divisor + 6;
            // Stop if square of divisor exceeds the number
            if (next_divisor * next_divisor >= next_fib) {
              if (next_divisor * next_divisor != next_fib) prime_count++;
              break;
            }
            divisor = next_divisor;
          } while (next_fib % next_divisor != 0 && next_fib % (divisor + 8) != 0);
        }
      }
    }
    
    // Update Fibonacci sequence state
    prev_fib = curr_fib;
    curr_fib = next_fib;
    
    // Continue until the N-th prime Fibonacci number is found
  } while (prime_count < target_count);

  return next_fib;
}
