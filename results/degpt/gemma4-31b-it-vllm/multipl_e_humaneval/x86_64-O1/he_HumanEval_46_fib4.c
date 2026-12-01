long calculate_sequence(ulong n)
{
  long prev_prev = 0; // Previous-previous value
  long prev = 0; // Previous value
  long result = 0; // Accumulator/Result
  long seed = 2; // Initial seed value
  long counter;     // Loop counter

  // Base case: return 2 if input is 2
  if (n == 2) {
    return 2;
  }

  // Iterative calculation for inputs greater than 3
  if (n > 3) {
    counter = 4; // Start counter at 4
    do {
      long temp = result; // Temporary storage of current result
      
      // Calculate next value based on sum of previous states and seed
      result = temp + prev_prev + prev + seed;
      
      counter = counter + 1; // Increment counter
      
      // Shift values for next iteration
      prev_prev = prev;
      prev = seed;
      seed = temp;
    } while (n + 1 != counter); // Continue until counter reaches param_1 + 1
  }
  
  return result;
}
