long calculate_sequence(ulong n)
{
  long prev_prev = 0; // Previous-previous value
  long prev = 0; // Previous value
  long temp;     // Temporary storage for rotation
  long result = 0; // Result accumulator
  long seed = 2; // Initial seed value
  long counter;     // Loop counter

  // Base case: if input is 2, return 2
  if (n == 2) {
    result = 2;
  }
  // Iterative calculation for inputs greater than 3
  else if (n > 3) {
    counter = 4; // Start counter at 4
    do {
      temp = result; // Store current result
      counter++;       // Increment counter
      
      // Calculate next value based on sum of previous states and seed
      result = temp + prev_prev + prev + seed;
      
      // Shift values for the next iteration (sliding window)
      prev_prev = prev;
      prev = seed;
      seed = temp;
    } while (counter != (long)n + 1); // Continue until counter reaches param_1 + 1
  }
  return result; // Return the computed sequence value
}
