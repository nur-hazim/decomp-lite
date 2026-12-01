long get_fibonacci(long n)
{
  long current = 0; // Stores the current Fibonacci number
  long previous = 0; // Stores the previous Fibonacci number
  long counter;     // Loop counter

  if (n > 0) {
    current = 1;    // Base case: F(1) = 1
    counter = 2;    // Start counting from the second element
    do {
      long temp = current;      // Temporarily hold current value
      current = current + previous;  // Calculate next Fibonacci number (F(n) = F(n-1) + F(n-2))
      previous = temp;           // Update previous value for next iteration
      counter = counter + 1;      // Increment counter
    } while (counter <= n);
  }
  return current; // Return the nth Fibonacci number
}
