long tribonacci(long n)
{
  long t_minus_3; // n-3 term
  long t_minus_2; // n-2 term
  long t_minus_1; // n-1 term
  long current_term; // current term
  long i; // loop counter

  // Base case: if input is 0 or 1, result is 0
  if (n <= 1) {
    current_term = 0;
  }
  // Base case: if input is 2, result is 1
  else if (n == 2) {
    current_term = 1;
  }
  else {
    // Initialize sequence values for n=3
    t_minus_3 = 0; // Value for index 0
    t_minus_2 = 0; // Value for index 1
    t_minus_1 = 1; // Value for index 2
    
    // Iteratively calculate the sum of the three preceding terms (Tribonacci-style)
    for (i = 3; i <= n; i++) {
      current_term = t_minus_1 + t_minus_3 + t_minus_2; // Sum of previous three
      t_minus_3 = t_minus_2; // Shift n-2 to n-3
      t_minus_2 = t_minus_1; // Shift n-1 to n-2
      t_minus_1 = current_term; // Shift current to n-1
    }
  }
  return current_term;
}
