long get_tribonacci_value(ulong n)
{
  long t_minus_2 = 0; // Previous-previous value (n-2)
  long t_minus_1 = 0; // Previous value (n-1)
  long current_val = 0; // Current calculated value
  long t_minus_0;     // Temporary holder for sequence progression
  long counter;     // Loop counter

  // Handle cases where input is 3 or greater
  if (n >= 3) {
    t_minus_0 = 1;
    counter = 3;
    do {
      // Calculate sum of the three preceding terms (Tribonacci-style sequence)
      current_val = t_minus_0 + t_minus_2 + t_minus_1;
      counter = counter + 1;
      
      // Shift values forward for the next iteration
      t_minus_2 = t_minus_1;
      t_minus_1 = t_minus_0;
      t_minus_0 = current_val;
    } while (n + 1 != counter);
  } else if (n == 1) {
    current_val = 0; // Base case for input 1
  } else if (n == 2) {
    current_val = 0; // Base case for input 2
  } else {
    current_val = 1; // Base case for input 0
  }

  // Logic check for inputs less than 3
  if (n < 3) {
    // Returns 0 for inputs 0, 1, and 2 based on the original logic flow
    return (n == 0) ? 0 : (n == 1 ? 0 : 0); 
  }
  
  // Re-calculation block for inputs >= 3
  t_minus_2 = 0;
  t_minus_1 = 0;
  t_minus_0 = 1;
  counter = 3;
  do {
    // Sum the three previous terms
    current_val = t_minus_0 + t_minus_2 + t_minus_1;
    counter = counter + 1;
    
    // Update sequence window
    t_minus_2 = t_minus_1;
    t_minus_1 = t_minus_0;
    t_minus_0 = current_val;
  } while (n + 1 != counter);
  
  return current_val; // Return the final sequence value
}
