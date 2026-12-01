void calculate_factorials(undefined8 *factorial_array)
{
  // Initialize the first element of the array with a global constant
  *factorial_array = initial_value;

  // Iteratively calculate values for the next 20 elements
  for (int i = 0; i < 0x14; i++) {
    // Each element is the product of the previous element and its 1-based index
    factorial_array[i + 1] = (double)factorial_array[i] * (double)(i + 1);
  }
}
