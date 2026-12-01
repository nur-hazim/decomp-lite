long calculate_tribonacci(ulong n)
{
  long term_n_minus_2 = 0; // n-2 term
  long term_n_minus_1 = 0; // n-1 term
  long result = 0; // Result variable
  long current_term;     // Current term
  long counter;     // Loop counter

  if (n > 2) {
    result = 1;
    current_term = result;
    counter = 3;
    do {
      counter = counter + 1; // Increment iteration counter
      result = current_term + term_n_minus_2 + term_n_minus_1; // Calculate next term based on previous values
      term_n_minus_2 = term_n_minus_1; // Shift window: n-2 = n-1
      term_n_minus_1 = current_term; // Shift window: n-1 = current
      current_term = result; // Update current term
    } while (n + 1 != counter);
  } else if (n == 2) {
    result = 0; // Base case for param_1 == 2
  } else if (n > 1) {
    result = 1; // Base case for param_1 > 1 (e.g., 2)
  }

  return result;
}
