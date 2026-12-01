long get_tribonacci_number(ulong n)
{
  long current_term = 0; // Result variable
  long i;     // Loop counter
  long term_n_minus_3 = 0; // n-3 term
  long term_n_minus_2 = 0; // n-2 term
  long term_n_minus_1 = 1; // n-1 term

  // Base case: return 1 if input is 2
  if (n == 2) {
    return 1;
  }

  // Calculate Tribonacci-style sequence for values greater than 2
  if (n > 2) {
    for (i = 3; i <= (long)n; i++) {
      // Current term is the sum of the previous three terms
      current_term = term_n_minus_3 + term_n_minus_2 + term_n_minus_1;
      
      // Shift terms forward for the next iteration
      term_n_minus_3 = term_n_minus_2;
      term_n_minus_2 = term_n_minus_1;
      term_n_minus_1 = current_term;
    }
    return current_term;
  }

  // Return 0 for inputs less than 2
  return 0;
}
