ulong get_nth_fibonacci_prime(long n)
{
  ulong prev_fib = 0; // Previous Fibonacci number (F_{n-2})
  ulong curr_fib = 1; // Current Fibonacci number (F_{n-1})
  ulong next_fib;     // Next Fibonacci number (F_n)
  long prime_count = 0;  // Counter for Fibonacci primes found

  // Handle base case for input less than 1
  if (n < 1) {
    return 1;
  }

  do {
    // Calculate the next number in the Fibonacci sequence
    next_fib = curr_fib + prev_fib;

    // Primality test for the current Fibonacci number (uVar3)
    if (next_fib > 1) {
      if (next_fib < 4) {
        // 2 and 3 are prime
        prime_count++;
      } else if ((next_fib & 1) && (next_fib % 3 == 0 || next_fib < 25)) {
        // Check for odd numbers and specific small-value ranges
        if (next_fib < 25) {
          prime_count++;
        } else {
          // Trial division loop to check for primality
          long divisor = 5;
          long next_divisor;
          do {
            next_divisor = divisor + 6;
            // If square of divisor exceeds uVar3, it is prime
            if (next_divisor * next_divisor > next_fib || next_divisor * next_divisor == next_fib) {
              prime_count++;
              break;
            }
          } while (next_fib % next_divisor != 0 && next_fib % (divisor + 8) != 0 && (divisor = next_divisor));
        }
      } else if (next_fib < 25) {
        // Handle remaining small even numbers or specific cases
        prime_count++;
      }
    }

    // Advance Fibonacci sequence state
    prev_fib = curr_fib;
    curr_fib = next_fib;

    // Return the n-th Fibonacci prime once the counter reaches param_1
    if (n <= prime_count) {
      return next_fib;
    }
  } while (1);
}
