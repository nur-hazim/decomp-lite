ulong find_nth_fibonacci_prime(long target_index)
{
  ulong current_fib = 1; // Current Fibonacci number
  ulong prev_fib = 0; // Previous Fibonacci number
  long prime_count = 0;   // Index counter

  do {
    // Check if the requested index has been reached
    if (target_index <= prime_count) {
      return current_fib;
    }
    // Calculate next Fibonacci number
    ulong temp_fib = current_fib;
    current_fib = prev_fib + temp_fib;
    prev_fib = temp_fib;
  } while ((long)current_fib < 2);

  // Primality test for the current Fibonacci number
  if (current_fib > 2) {
    // Basic primality checks: must be odd and not divisible by 3
    if ((current_fib & 1) != 0 && current_fib % 3 != 0) {
      long divisor = 5;
      // Trial division using 6k +/- 1 optimization
      while (divisor * divisor <= (long)current_fib) {
        if (current_fib % divisor == 0 || current_fib % (divisor + 2) == 0) {
          goto LAB_00101110; // Not prime
        }
        divisor += 6;
      }
    }
    prime_count++; // Increment index if prime
  } else {
    prime_count++; // Increment index for values <= 2
  }

LAB_00101110:;
  goto LAB_00101110_loop; // Loop back to find the next Fibonacci prime
}
