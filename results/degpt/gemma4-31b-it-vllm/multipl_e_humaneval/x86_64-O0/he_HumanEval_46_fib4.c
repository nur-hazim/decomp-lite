long calculate_tetranacci_sum(long n)
{
  long term_n_minus_4 = 0; // n-4 term
  long term_n_minus_3 = 0; // n-3 term
  long term_n_minus_2 = 2; // n-2 term
  long term_n_minus_1 = 0; // n-1 term

  // Base cases for input values 0, 1, and 3
  if (n <= 1 || n == 3) {
    return 0;
  }
  // Base case for input value 2
  if (n == 2) {
    return 2;
  }

  // Iteratively calculate the sum of the four previous terms (Tetranacci-style sequence)
  for (long current_index = 4; current_index <= n; current_index++) {
    long current_term = term_n_minus_1 + term_n_minus_2 + term_n_minus_3 + term_n_minus_4; // Calculate current term as sum of previous four
    term_n_minus_4 = term_n_minus_3; // Shift window: n-4 becomes n-3
    term_n_minus_3 = term_n_minus_2; // Shift window: n-3 becomes n-2
    term_n_minus_2 = term_n_minus_1; // Shift window: n-2 becomes n-1
    term_n_minus_1 = current_term; // Update n-1 with the newly calculated term
  }
  return term_n_minus_1; // Return the final calculated value
}
