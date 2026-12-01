long sum_squares_of_odd_integers(double *data_array, long array_length)
{
  long sum_squares = 0; // Accumulator for the sum of squares
  double *end_ptr = data_array + array_length; // Calculate the end address of the array

  // Iterate through the array until the current pointer reaches the end pointer
  while (data_array != end_ptr) {
    double current_val = *data_array; // Get current element
    ulong val_as_ulong = (ulong)current_val; // Cast double to unsigned long

    // Check if the number is non-negative, is a whole integer, and is odd
    if (current_val >= 0.0 && (double)(long)val_as_ulong == current_val && (val_as_ulong & 1)) {
      sum_squares += val_as_ulong * val_as_ulong; // Add the square of the odd integer to the sum
    }
    data_array++; // Move to the next element
  }
  return sum_squares; // Return the final sum
}
