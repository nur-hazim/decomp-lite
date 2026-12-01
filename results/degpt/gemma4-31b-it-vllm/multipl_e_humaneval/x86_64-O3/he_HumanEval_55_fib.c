long get_fibonacci(long n)
{
  long current = 0; // Stores the current Fibonacci number
  long previous = 0; // Stores the previous Fibonacci number
  long counter;     // Loop counter

  if (n > 1) {
    current = 1;    // Initialize first Fibonacci number
    counter = 2;    // Start counter from the second element
    do {
      long temp = current;      // Temporarily hold current value
      current = current + previous;  // Calculate next Fibonacci number (F_n = F_{n-1} + F_{n-2})
      previous = temp;           // Update previous value for next iteration
      counter = counter + 1;      // Increment counter
    } while (counter <= n);
  } else if (n == 1) {
    current = 1;    // Base case for the first Fibonacci number
  }

  return current;   // Return the nth Fibonacci number
}
