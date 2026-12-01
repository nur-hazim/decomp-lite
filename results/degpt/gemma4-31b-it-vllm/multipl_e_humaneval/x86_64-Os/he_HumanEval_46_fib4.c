long calculate_sequence_value(ulong n)
{
  long current_val;
  long next_val = 0; // Result accumulator
  long i;
  long state_lag3 = 0; // Lagging state variable 1
  long state_lag2 = 0; // Lagging state variable 2
  long state_lag1 = 2; // Lagging state variable 3

  // Base case for input 2
  if (n == 2) {
    next_val = 2;
  }
  // Iterative calculation for inputs greater than 3
  else if (n > 3) {
    for (i = 4; i <= (long)n; i++) {
      current_val = next_val; // Store current value
      
      // Calculate next value based on sum of previous states
      next_val = current_val + state_lag3 + state_lag2 + state_lag1;
      
      // Shift state variables for next iteration
      state_lag3 = state_lag2;
      state_lag2 = state_lag1;
      state_lag1 = current_val;
    }
    return current_val;
  }
  
  return next_val;
}
