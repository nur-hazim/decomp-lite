long get_fibonacci(long n)
{
  long current; // Stores the current Fibonacci number
  long previous; // Stores the previous Fibonacci number
  long counter; // Loop counter

  current = 0; // Base case: return 0 if param_1 is 0
  if (n > 1) {
    current = 1; // Initialize first Fibonacci number
    previous = 0; // Initialize zeroth Fibonacci number
    counter = 2; // Start counting from the second element
    do {
      long temp = current;      // Save current value
      current = current + previous;  // Calculate next Fibonacci number (F[n] = F[n-1] + F[n-2])
      previous = temp;           // Update previous value for next iteration
      counter = counter + 1;      // Increment counter
    } while (counter <= n);
  } else if (n == 1) {
    current = 1; // Base case: return 1 if param_1 is 1
  }
  return current; // Return the nth Fibonacci number
}
