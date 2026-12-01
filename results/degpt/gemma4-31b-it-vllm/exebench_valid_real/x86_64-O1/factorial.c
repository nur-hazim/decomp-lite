void calculate_factorials(undefined8 *results_array)
{
  // Initialize the first element of the array with a base value
  results_array[0] = base_value;

  // Iteratively calculate values from index 1 up to 0x14 (20 decimal)
  for (long index = 1; index != 0x15; index++) {
    // Calculate the current element as the product of the index and the previous element
    // This implements a factorial-like sequence starting from the base value
    results_array[index] = (double)index * results_array[index - 1];
  }
}
