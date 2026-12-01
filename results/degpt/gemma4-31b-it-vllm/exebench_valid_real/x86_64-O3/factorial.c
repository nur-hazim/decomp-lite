void calculate_factorials(double *factorial_array)
{
  long i;
  
  // Initialize the first element with a base value from memory
  factorial_array[0] = base_value;

  // Calculate factorials/products for elements 1 through 20 (0x15 - 1)
  for (i = 1; i != 0x15; i++) {
    // Current element = previous element * current index
    factorial_array[i] = factorial_array[i - 1] * (double)(int)i;
  }
}
