long get_fibonacci(long n)
{
  long prev = 0; // First Fibonacci number
  long current = 1; // Second Fibonacci number
  long next;

  // Handle base case for input less than 1
  if (n < 1) {
    return 0;
  }

  // Iteratively calculate Fibonacci sequence up to the nth term
  for (long index = 2; index <= n; index++) {
    next = prev + current; // Calculate next term
    prev = current;        // Shift second term to first
    current = next;     // Shift current term to second
  }

  return current; // Return the nth Fibonacci number
}
